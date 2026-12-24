// STATUS: MATCH (bool return (xor al,al) with a bool virtual callee)
// FLAGS: /O2 /Gy
// DOES: [Animation] Moves the chosen animation of a random set on.
// NAME: Anim::AnimMultiHolder::AdvanceChosen
struct Child {
  virtual void __stdcall S0();
  virtual void __stdcall S1();
  virtual void __stdcall S2();
  virtual void __stdcall S3();
  virtual void __stdcall S4();
  virtual void __stdcall S5();
  virtual void __stdcall S6();
  virtual void __stdcall S7();
  virtual void __stdcall S8();
  virtual void __stdcall S9();
  virtual void __stdcall S10();
  virtual void __stdcall S11();
  virtual void __stdcall S12();
  virtual bool Slot13(float a, unsigned int b);
};

struct SlotEntry {
  char pad_0[8];
  Child* obj;   // +8
};

struct AnimMultiHolder {
  char pad_0[8];                 // child_slots[] starts at +8
  char pad_8[0x25 - 8];
  char byte_25;                  // +0x25
  char pad_26[2];
  int child_index_28;            // +0x28
  bool vf21(float a, unsigned int b, char c);
};

// FUNCTION: 004a2b30
bool AnimMultiHolder::vf21(float a, unsigned int b, char c) {
  unsigned int idx = child_index_28;
  byte_25 = 1;
  if ((int)idx < 0 || c != 0) {
    return false;
  }
  SlotEntry* s = ((SlotEntry**)((char*)this + 8))[idx];
  Child* o = s->obj;
  return o->Slot13(a, b);
}
