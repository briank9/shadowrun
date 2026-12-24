// STATUS: MATCH
// DOES: [Rendering] Lets go of the resources of a joint and of all joints below it.
// NAME: Adept::JointElement::Unload
// Adept::JointElement::vf13: non-virtual SectorMap::vf13 first, then virtual slot 0x4c on each non-null element (index masked to 16 bits).
typedef void (__thiscall *VFn)(void* self);

struct SectorMap {
  void vf13();
};

namespace Adept {
struct JointElement : SectorMap {
  char pad_0[0x1d4];
  int** ptr_1d4;
  int count_1d8;
  void vf13();
};
}

// FUNCTION: 0x005180c0
void Adept::JointElement::vf13() {
  ((SectorMap*)this)->vf13();
  unsigned int k = 0;
  if (0 < count_1d8) {
    unsigned int idx = 0;
    do {
      int* e = ptr_1d4[idx];
      if (e != 0) {
        VFn f = (VFn)((*(void***)e)[0x4c / 4]);
        f(e);
      }
      k = k + 1;
      idx = k & 0xffff;
    } while ((int)idx < count_1d8);
  }
}
