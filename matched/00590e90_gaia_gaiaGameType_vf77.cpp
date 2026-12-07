// STATUS: MATCH
typedef void (__thiscall *VFn)(void* self);
extern void* DAT_01279348;

struct gaiaGameType {
  char pad_0[0x118];
  unsigned int field_118;
  void vf77();
};

// FUNCTION: 00590e90
void gaiaGameType::vf77() {
  void* g = DAT_01279348;
  void** vt = *(void***)g;
  ((VFn)vt[25])(g);
  if (field_118 == 0) {
    return;
  }
  field_118 = field_118 - 1;
  if (field_118 != 0) {
    return;
  }
  void** tv = *(void***)this;
  ((VFn)tv[120])(this);
}
