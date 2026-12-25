// STATUS: MATCH
// DOES: [Weapons] Calls virtual function 155 of the given weapon.
struct Obj {
  void* vt;
};
typedef void (__thiscall *VFn)(Obj*, int);

// FUNCTION: 008313d0
void __stdcall Obj_CallVtbl26c(Obj* p) {
  VFn f = (VFn)(((void**)p->vt)[0x26c / 4]);
  f(p, 0);
}
