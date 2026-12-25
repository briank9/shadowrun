// STATUS: MATCH
// DOES: [Weapons] Calls virtual function 156 of the given weapon.
struct Obj {
  void* vt;
};
typedef void (__thiscall *VFn)(Obj*, int);

// FUNCTION: 008313b0
void __stdcall Obj_CallVtbl270(Obj* p) {
  VFn f = (VFn)(((void**)p->vt)[0x270 / 4]);
  f(p, 0);
}
