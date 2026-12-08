// STATUS: 37.4% ebx caches c.y (+0x1c) instead of b.y (+0x14) so s1 is not spilled to [ebp-1]; the true return is xor eax,eax/inc eax (a `return X && Y;` tail gives that but scores lower)
// FLAGS: /O1 /Oy- /Gy
struct Pt { float x, y; };
struct Geom {
  bool IsCollinear(Pt a, Pt b, Pt c);
  bool IsLeft(Pt a, Pt b, Pt c);
  __forceinline bool Side(const Pt& a, const Pt& b, const Pt& c) { return !IsLeft(a, b, c); }
  __forceinline bool Straddles(const Pt& a, const Pt& b, const Pt& c, const Pt& d) { return Side(a, b, c) ^ Side(a, b, d); }
  __forceinline bool Col(const Pt& a, const Pt& b, const Pt& c, const Pt& d) { return IsCollinear(a, b, c) || IsCollinear(a, b, d); }
  bool SegmentsIntersect(Pt a, Pt b, Pt c, Pt d);
};
// FUNCTION: 00ba2ef7
bool Geom::SegmentsIntersect(Pt a, Pt b, Pt c, Pt d) {
  if (IsCollinear(a, b, c)) return false;
  if (IsCollinear(a, b, d)) return false;
  if (IsCollinear(c, d, a)) return false;
  if (IsCollinear(c, d, b)) return false;
  bool s1 = Side(a,b,c); bool s2 = Side(a,b,d);
  if (s1 ^ s2) { bool s3 = Side(c,d,a); bool s4 = Side(c,d,b); if (s3 ^ s4) return true; }
  return false;
}
