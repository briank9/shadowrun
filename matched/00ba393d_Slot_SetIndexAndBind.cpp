// STATUS: MATCH
// FLAGS: /O1 /Gy
struct Obj2 {
  void** vt;
};

struct Slot {
  Obj2* obj;
  char pad_4[0x90];
  void* sub[5];
  char pad_a8[0x10];
  int idx;
  int SetIndexAndBind(int p);
};

// FUNCTION: 00ba393d
int Slot::SetIndexAndBind(int p) {
  int* pi = &idx;
  if (p != *pi) {
    *pi = p;
    if (p >= 0) {
      if (p >= 5) return 0x8000ffff;
      Obj2* o = obj;
      int r = ((int (__stdcall *)(Obj2*, void*))o->vt[16])(o, sub[p]);
      if (r < 0) return r;
    }
  }
  return 0;
}
