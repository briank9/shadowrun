// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [Math] Returns whether a point lies inside an outline (counts the crossed edges).
// NAME: XuiGeom_PolygonContains
struct Vec2 { float x, y; };
struct Polygon {
  int f0;
  Vec2* pts;
  int count;
  int Contains(const Vec2* pt);
};
// FUNCTION: 00b8fc83
int Polygon::Contains(const Vec2* pt) {
  int n = count;
  int c = 0;
  Vec2* v = pts;
  int i, j;
  for (i = 0, j = n - 1; i < n; j = i++) {
    if (((v[i].y <= pt->y && pt->y < v[j].y) || (v[j].y <= pt->y && pt->y < v[i].y)) &&
        pt->x < (v[j].x - v[i].x) * (pt->y - v[i].y) / (v[j].y - v[i].y) + v[i].x)
      c = !c;
  }
  return c;
}
