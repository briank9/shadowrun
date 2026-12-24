// STATUS: 52.7% registers and block order match; only the neg/sbb/inc of each !IsLeft result is missing (cl folds !x ^ !y to x ^ y)
// DOES: [Math] Tells whether two 2D line segments cross each other.
// FLAGS: /O1 /Oy- /Gy
struct Pt { float x, y; };
struct Geom {
  bool IsCollinear(Pt a, Pt b, Pt c);
  bool IsLeft(Pt a, Pt b, Pt c);
  bool Side(Pt a, Pt b, Pt c) { return !IsLeft(a, b, c); }
  bool SegmentsIntersect(Pt a, Pt b, Pt c, Pt d);
};
// FUNCTION: 00ba2ef7
bool Geom::SegmentsIntersect(Pt a, Pt b, Pt c, Pt d) {
  if (IsCollinear(a, b, c) || IsCollinear(a, b, d) || IsCollinear(c, d, a) || IsCollinear(c, d, b)) return false;
  return (Side(a,b,c) ^ Side(a,b,d)) && (Side(c,d,a) ^ Side(c,d,b));
}
