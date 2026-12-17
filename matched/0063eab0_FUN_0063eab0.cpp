// STATUS: MATCH (automatch: twin of 0063ea40)
// FUN_0063eab0
struct Obj44 {
  char pad_0[0x44];
  int f44;
  bool CompareField44(Obj44* p);
};

// FUNCTION: 0063eab0
bool Obj44::CompareField44(Obj44* p) {
  int* q = p ? &p->f44 : 0;
  return f44 == *q;
}
