// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
struct Pt { float x, y; };
bool __stdcall Geom_IsCollinear(Pt a, Pt b, Pt p);

// FUNCTION: 00ba2e56
bool __stdcall Range_OverlapsWithNaNCheck(Pt a, Pt b, Pt p)
{
  bool c = Geom_IsCollinear(a, b, p);
  if (!c) return false;
  if (a.x != b.x) {
    return (a.x <= p.x && b.x >= p.x) || (a.x >= p.x && b.x <= p.x);
  }
  return (a.y <= p.y && b.y >= p.y) || (a.y >= p.y && b.y <= p.y);
}
