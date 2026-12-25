// STATUS: MATCH
// DOES: [Containers] Copies a range of 16-byte entries, first to last, to another place and returns the end of the copy.
// FLAGS: /O2 /Gy
// ported from the copy-loop sisters (008a5c20 / 0079df20): forward copy, memberwise operator=, returns _Dest
struct Rec {
  float a, b, c; int d;
  Rec& operator=(const Rec& o) { a = o.a; b = o.b; c = o.c; d = o.d; return *this; }
};

// FUNCTION: 005add60
Rec* Vec_CopyDwordQuads(Rec* _First, Rec* _Last, Rec* _Dest) {
  for (; _First != _Last; ++_Dest, ++_First)
    *_Dest = *_First;
  return _Dest;
}
