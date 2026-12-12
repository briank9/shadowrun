// STATUS: MATCH
struct Sess { void Create(char* a, char* b); void Reset(char* a); };
struct Base { char pad_0[0x44]; int id; };
struct DyconetConnection {
  char pad_0[0xa94]; Sess* sess; char pad_a98[0xdb8 - 0xa98];
  Base b;
  void vf12(char* m);
};
inline int* IdOf(Base* p) { return p ? &p->id : 0; }
// FUNCTION: 00641980
void DyconetConnection::vf12(char* m) {
  int* p = IdOf(&b);
  if (*(int*)(m + 0xec) == *p)
    sess->Create(m + 0x58, m + 0xf0);
  else
    sess->Reset(m + 0x58);
}