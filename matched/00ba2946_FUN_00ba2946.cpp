// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Math] Returns 1 when two points in the plane are different.
// NAME: XuiVec2_NotEqual
struct V { float x, y; int F(const V& o) const; };
// FUNCTION: 00ba2946
int V::F(const V& o) const { if (x == o.x && y == o.y) return 0; return 1; }
