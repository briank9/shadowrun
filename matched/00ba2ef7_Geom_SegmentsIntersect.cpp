// STATUS: MATCH
// DOES: [Math] Tells whether two 2D line segments cross each other properly; segments that only touch or lie on one line do not count.
// FLAGS: /O1 /Oy- /Gy
// The bodies of the three helpers below are needed: they stand in the same source file in the original, and cl uses
// what it knows about their registers (each of them is matched in its own file).
struct Pt { float x, y; };

__declspec(noinline) int __stdcall Orient2D(Pt a, Pt b, Pt c) {
  float area = (b.x - a.x) * (c.y - a.y) - (c.x - a.x) * (b.y - a.y);
  if (area > 0.5f) return 1;
  if (area < -0.5f) return -1;
  return 0;
}

struct Geom {
  char pad_0[0x18];
  int swap;                                            // +0x18, points run the other way round
  __declspec(noinline) bool IsCollinear(Pt a, Pt b, Pt c) { return Orient2D(a, b, c) == 0; }
  __declspec(noinline) bool IsLeft(Pt a, Pt b, Pt c) {
    int r;
    if (swap) r = Orient2D(c, b, a);
    else r = Orient2D(a, b, c);
    return r > 0;
  }
  static bool Xor(bool x, bool y) { return (bool)!x ^ (bool)!y; }
  bool SegmentsIntersect(Pt a, Pt b, Pt c, Pt d);
};

// FUNCTION: 00ba2ef7
bool Geom::SegmentsIntersect(Pt a, Pt b, Pt c, Pt d) {
  if (IsCollinear(a, b, c) || IsCollinear(a, b, d) || IsCollinear(c, d, a) || IsCollinear(c, d, b)) return false;
  return Xor(IsLeft(a, b, c), IsLeft(a, b, d)) && Xor(IsLeft(c, d, a), IsLeft(c, d, b));
}
