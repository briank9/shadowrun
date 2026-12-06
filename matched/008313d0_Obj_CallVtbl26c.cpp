// STATUS: 54.5% vtable tail call: the original also stores 0 into the argument slot before the jmp (mov [esp+4],0), not reproduced
struct Obj {
  void* vt;
};
typedef void (__thiscall *VFn)(Obj*);

// FUNCTION: 008313d0
void Obj_CallVtbl26c(Obj* p) {
  VFn f = (VFn)(((void**)p->vt)[0x26c / 4]);
  f(p);
}
