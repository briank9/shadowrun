// STATUS: MATCH
// DOES: [Containers] Copies a range of 20-byte entries, first to last, to another place and returns the end of the copy; used by sr::Dialogue::StopSpeaker.
// ported from sister 008b7320 family: _Copy_opt-style loop (no null check), memberwise operator=, returns _Dest
struct Rec {
  int a, b, c, d, e;
  Rec& operator=(const Rec& o) { a = o.a; b = o.b; c = o.c; d = o.d; e = o.e; return *this; }
};

// FUNCTION: 008a5c20
Rec* Copy_Records0x14(Rec* _First, Rec* _Last, Rec* _Dest) {
  for (; _First != _Last; ++_Dest, ++_First)
    *_Dest = *_First;
  return _Dest;
}
