// STATUS: MATCH
// ported from sister 008b7320 family: _Copy_opt-style loop (no null check), memberwise operator=, returns _Dest
// FLAGS: /O2 /Gy
struct Rec {
  float a, b, c, d; int e;
  Rec& operator=(const Rec& o) { a = o.a; b = o.b; c = o.c; d = o.d; e = o.e; return *this; }
};

// FUNCTION: 0079df20
Rec* Struct_CopyRange20(Rec* _First, Rec* _Last, Rec* _Dest) {
  for (; _First != _Last; ++_Dest, ++_First)
    *_Dest = *_First;
  return _Dest;
}
