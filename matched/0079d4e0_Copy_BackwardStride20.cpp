// STATUS: MATCH
// ported from the copy-loop sisters (008a5c20 / 0079df20): backward copy, memberwise operator=, returns _Dest
struct Rec {
  float a, b, c, d; int e;
  Rec& operator=(const Rec& o) { a = o.a; b = o.b; c = o.c; d = o.d; e = o.e; return *this; }
};

// FUNCTION: 0079d4e0
Rec* Copy_BackwardStride20(Rec* _First, Rec* _Last, Rec* _Dest) {
  while (_First != _Last)
    *--_Dest = *--_Last;
  return _Dest;
}
