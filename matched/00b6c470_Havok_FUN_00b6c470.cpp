// STATUS: MATCH
struct Q { int x; int y; int z; };
struct Obj {
  virtual void s0(); virtual void s1();
  virtual int Vf(int, int, int, int, int);
  int Fn(int p1, int p2, const Q* q);
};

// FUNCTION: 00b6c470
int Obj::Fn(int p1, int p2, const Q* q) {
  int z = q->z;
  if (!(z & 0x80000000)) { typedef int (__thiscall *VF)(void*, int, int, int, int, int); return ((VF)(*(void***)this)[2])(this, p1, p2, q->x, q->y, z & 0x3fffffff); } return z;
}
