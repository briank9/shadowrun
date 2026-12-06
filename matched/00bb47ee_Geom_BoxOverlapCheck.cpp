// FLAGS: /O1 /Oy- /Gy
// STATUS: MATCH
struct V4 { float x, y, z, w; };

// FUNCTION: 00bb47ee
int __stdcall Geom_BoxOverlapCheck(V4 a, V4 b, V4 lim) {
  V4 d;
  d.x = a.x - b.x;
  d.y = a.y - b.y;
  a.x = -d.x;
  a.y = -d.y;
  b.x = (d.x > a.x) ? d.x : a.x;
  b.y = (d.y > a.y) ? d.y : a.y;
  if (b.x <= lim.x && b.y <= lim.y) return 1;
  return 0;
}
