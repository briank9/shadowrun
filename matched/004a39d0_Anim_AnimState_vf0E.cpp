// STATUS: 91.3% vf0E: the indirect call goes through eax (original loads the vtable slot into edx); fails to get the edx register
typedef float (__thiscall *VF)(void* self);

struct AnimState {
  void* vptr;
  char pad_4[0xa];
  unsigned char byte_0e;
  float field_10;
  void vf0E(int unused);
};

// FUNCTION: 004a39d0
void AnimState::vf0E(int unused) {
  if (byte_0e == 0) {
    VF* vt = *(VF**)this;
    field_10 = vt[0x2c / 4](this);
  }
}
