// STATUS: MATCH
// DOES: [AI] Creates an empty area of an AI map with its 16 blocks of cells.
// NAME: AIMapArea_Init
struct A { void Fill(); };
struct B { void Clear(); };
struct H { unsigned short s0, s1, s2; volatile unsigned short s3; __forceinline void Z() { s0 = 0; s1 = 0; s2 = 0; s3 = 0; } };
struct Slot {
  H h;
  A a;
  char pad[0x1f];
  B b;
  char pad2[0x0f];
};
struct Slots {
  Slot slot[16];
  int tail;
  Slots* ResetAll();
};
// FUNCTION: 00594460
Slots* Slots::ResetAll() {
  Slot* p = slot; int n = 15;
  do {
    Slot& s = *p;
    s.h.Z();
    s.a.Fill();
    s.b.Clear();
    p++; n--;
  } while (n >= 0);
  tail = 0;
  return this;
}




