// STATUS: MATCH twin of 005add60
// FLAGS: /O2 /Gy
// ported from the copy-loop sisters (008a5c20 / 0079df20): forward copy, memberwise operator=, returns _Dest
struct Rec {
  float a, b, c; int d;
  Rec& operator=(const Rec& o) { a = o.a; b = o.b; c = o.c; d = o.d; return *this; }
};

// FUNCTION: 005b1100
Rec* Copy_Stride16Range(Rec* _First, Rec* _Last, Rec* _Dest) {
  for (; _First != _Last; ++_Dest, ++_First)
    *_Dest = *_First;
  return _Dest;
}
