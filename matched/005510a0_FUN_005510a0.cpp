// STATUS: 49.3% thiscall with 4 stack args; calls 0x558880 with &a4 as out. Body is right but the original puts the if-body after an early pop/ret and keeps count in ecx; cl merges the returns (layout not reached).
struct Owner { int Find(unsigned* out, int a, int b, unsigned c); };
struct Ctr {
  char pad_0[8];
  unsigned short first;                                // +0x08
  unsigned short count;                                // +0x0a
  void Fn(Owner* o, int a2, int a3, unsigned a4);
};

// FUNCTION: 005510a0
void Ctr::Fn(Owner* o, int a2, int a3, unsigned a4) {
  if (o->Find(&a4, a2, a3, a4)) {
    if (count == 0) first = (unsigned short)a4;
    count = count + 1;
  }
}
