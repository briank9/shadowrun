// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Magic] Carries out the pending teleport at once.
// NAME: sr::Teleport::CastNow
// sr::Teleport::vf3D: __thiscall, no args. Tail-jumps through vtable slot 0x60 (mov eax,[ecx]; mov edx,[eax+0x60]; jmp edx).

struct Teleport {
  virtual void vf00();
  virtual void vf04();
  virtual void vf08();
  virtual void vf0C();
  virtual void vf10();
  virtual void vf14();
  virtual void vf18();
  virtual void vf1C();
  virtual void vf20();
  virtual void vf24();
  virtual void vf28();
  virtual void vf2C();
  virtual void vf30();
  virtual void vf34();
  virtual void vf38();
  virtual void vf3C();
  virtual void vf40();
  virtual void vf44();
  virtual void vf48();
  virtual void vf4C();
  virtual void vf50();
  virtual void vf54();
  virtual void vf58();
  virtual void vf5C();
  virtual void vf60();
  void vf3D();
};

// FUNCTION: 00877140
void Teleport::vf3D() {
  vf60();
}
