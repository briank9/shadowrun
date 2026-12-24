// STATUS: MATCH
// DOES: [Game] Passes a value on to one of the three difficulty settings of the application, chosen by kind.
// NAME: sr::srApplication::ForwardToDifficulty
// sr::srApplication::vf23: picks one of three handles (*param_3 == 0 / 1 / other), resolves it through the global
// handle table (8-byte entries read through a volatile pointer, copied into a volatile local, 64-bit tag compare)
// and forwards param_2 to the object virtual slot 14.
struct Obj {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
  virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
  virtual void v12(); virtual void v13();
  virtual void Forward(int a);
};
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct srApplication {
  char pad_0[0xb8];
  unsigned handles[3];
  void vf23(int param_2, int* param_3);
};

// FUNCTION: 0070fe40
void srApplication::vf23(int param_2, int* param_3) {
  int idx = 2;
  if (*param_3 == 0) idx = 0;
  else if (*param_3 == 1) idx = 1;
  Resolve(&g_HandleTable[handles[idx] & 0xffff], handles[idx])->Forward(param_2);
}
