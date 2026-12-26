// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Math] Returns whether two lines between points cross or touch each other.
// NAME: XuiGeom_SegmentsTouch
// Four pair tests, returns 1 on the first hit. Segment test is a stdcall free function (no ecx set before it),
// the three range tests are thiscall members on the same object (ecx = this, kept in esi).
struct Geom {
  char Range_OverlapsWithNaNCheck(int, int, int, int, int, int);
  char Geom_AnyPairIntersects(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8);
};

char __stdcall Geom_SegmentsIntersect(int, int, int, int, int, int, int, int);

// FUNCTION: 00ba3010
char Geom::Geom_AnyPairIntersects(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8) {
  return Geom_SegmentsIntersect(a1, a2, a3, a4, a5, a6, a7, a8) ||
         Range_OverlapsWithNaNCheck(a1, a2, a3, a4, a5, a6) ||
         Range_OverlapsWithNaNCheck(a1, a2, a3, a4, a7, a8) ||
         Range_OverlapsWithNaNCheck(a5, a6, a7, a8, a1, a2) ||
         Range_OverlapsWithNaNCheck(a5, a6, a7, a8, a3, a4);
}
