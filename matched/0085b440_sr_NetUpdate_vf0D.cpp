// STATUS: 71.4% vtable tail call matches except the register: ours loads the slot-8 target into edx, the original uses eax (tried fn-pointer, local vtable, int return variants)
// FLAGS: /O2 /Gy /EHsc
// sr::NetUpdate::vf0D: __thiscall, no args. Tail-jumps through vtable slot 8 (mov eax,[ecx]; mov eax,[eax+0x20]; jmp eax).

struct NetUpdate {
  virtual void vf00();
  virtual void vf04();
  virtual void vf08();
  virtual void vf0C();
  virtual void vf10();
  virtual void vf14();
  virtual void vf18();
  virtual void vf1C();
  virtual void vf20();
  void vf0D();
};

// FUNCTION: 0085b440
void NetUpdate::vf0D() {
  vf20();
}
