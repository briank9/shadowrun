// STATUS: 54.5% vtable tail call matches the shape, but the original writes 0 into the argument slot (mov [esp+4],0) before jmp; not reproduced
struct Obj {
  void* vt;
};
typedef void (__thiscall *VFn)(Obj*);

// FUNCTION: 008313b0
void Obj_CallVtbl270(Obj* p) {
  VFn f = (VFn)(((void**)p->vt)[0x270 / 4]);
  f(p);
}
