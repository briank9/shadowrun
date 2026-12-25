// STATUS: MATCH
// DOES: [Core] Hands the object to virtual function 14 of the given one, which for groups adds it to the group; virtual function 17 of Elemental::Group and 32 more classes.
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
