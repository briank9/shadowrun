// STATUS: MATCH
typedef void (__thiscall *VFn2)(void* self, void* arg);

struct Obj {
  void** vftable;
};

struct SectorMap {
  void vf11(Obj* p);
};

// FUNCTION: 00544090
void SectorMap::vf11(Obj* p) {
  ((VFn2)p->vftable[0x38 / 4])(p, this);
}
