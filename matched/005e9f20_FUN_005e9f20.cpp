// STATUS: MATCH
// DOES: [AI] Copies a cell key with its lowest four mark bits; the other bits of the target stay unchanged.
struct Rec {
  int value;
  unsigned a : 1;
  unsigned b : 1;
  unsigned c : 1;
  unsigned d : 1;
  Rec& operator=(const Rec& s);
};

// FUNCTION: 005e9f20 ??4Rec@@QAEAAU0@ABU0@@Z
Rec& Rec::operator=(const Rec& s) {
  Rec& dd = *this; const Rec& ss = s;
  value = ss.value;
  dd.a = ss.a;
  dd.b = ss.b;
  dd.c = ss.c;
  dd.d = ss.d;
  return *this;
}
