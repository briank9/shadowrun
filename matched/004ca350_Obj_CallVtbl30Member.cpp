// STATUS: MATCH
// DOES: [Rendering] Calls the function that the present state of the drawing thread points to.
struct Inner {
  char pad_0[0x30];
  void* fn_30;
  int adj_34;
};

struct Obj {
  char pad_0[0xd4];
  Inner* inner_d4;
  int CallVtbl30Member();
};

// FUNCTION: 004ca350
int Obj::CallVtbl30Member() {
  Inner* p = inner_d4;
  typedef int (__thiscall* Fn)(void*);
  return ((Fn)p->fn_30)((char*)this + p->adj_34);
}
