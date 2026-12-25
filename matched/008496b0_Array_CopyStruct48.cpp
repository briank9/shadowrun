// STATUS: MATCH
// DOES: [Containers] Copies a range of 48-byte entries, first to last, to another place and returns the end of the copy.
// FLAGS: /O2 /Gy
// ported from the copy-loop sisters (008a5c20 / 0079df20): forward copy, memberwise operator=, returns _Dest
struct Rec {
  float a, b, c; char d, e; int f; int pad14; double g, h; int i; int pad2c;
  Rec& operator=(const Rec& o) { a = o.a; b = o.b; c = o.c; d = o.d; e = o.e; f = o.f; g = o.g; h = o.h; i = o.i; return *this; }
};

// FUNCTION: 008496b0
Rec* Array_CopyStruct48(Rec* _First, Rec* _Last, Rec* _Dest) {
  for (; _First != _Last; ++_Dest, ++_First)
    *_Dest = *_First;
  return _Dest;
}
