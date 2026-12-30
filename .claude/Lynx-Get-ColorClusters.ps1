param([string]$File, [int]$K = 5, [int]$X = 0, [int]$Y = 0, [int]$W = 0, [int]$H = 0)
Add-Type -AssemblyName System.Drawing
Add-Type -ReferencedAssemblies System.Drawing -TypeDefinition @"
using System; using System.Drawing; using System.Collections.Generic; using System.Linq;
public static class KM {
  public static string Run(Bitmap b, int k, int x0, int y0, int w, int h){
    var pts = new List<double[]>();
    for(int y=y0;y<y0+h;y+=8) for(int x=x0;x<x0+w;x+=8){ var c=b.GetPixel(x,y); pts.Add(new double[]{c.R,c.G,c.B}); }
    var rnd = new Random(1); var cen = new double[k][];
    for(int i=0;i<k;i++) cen[i] = (double[])pts[rnd.Next(pts.Count)].Clone();
    var lab = new int[pts.Count];
    for(int it=0; it<30; it++){
      for(int p=0;p<pts.Count;p++){ double bd=1e18; for(int i=0;i<k;i++){ double d=0; for(int j=0;j<3;j++){ double t=pts[p][j]-cen[i][j]; d+=t*t; } if(d<bd){bd=d; lab[p]=i;} } }
      for(int i=0;i<k;i++){ var s=new double[3]; int n=0; for(int p=0;p<pts.Count;p++) if(lab[p]==i){ for(int j=0;j<3;j++) s[j]+=pts[p][j]; n++; } if(n>0) for(int j=0;j<3;j++) cen[i][j]=s[j]/n; }
    }
    var cnt = new int[k]; foreach(var l in lab) cnt[l]++;
    return string.Join("\n", Enumerable.Range(0,k).OrderByDescending(i=>cnt[i]).Select(i => string.Format("{0,5:P0}  RGB({1:0},{2:0},{3:0})", cnt[i]/(double)pts.Count, cen[i][0], cen[i][1], cen[i][2])));
  }
}
"@
$b = [System.Drawing.Bitmap]::FromFile($File)
if ($W -eq 0) { $W = $b.Width - $X; $H = $b.Height - $Y }
[KM]::Run($b, $K, $X, $Y, $W, $H)
$b.Dispose()
