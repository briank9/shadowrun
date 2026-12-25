// STATUS: MATCH
// DOES: [AI] Runs the step of the base class; when the byte at offset 0xac is set, virtual function 77 of the object is called first.
struct AI {
  void** vftable;
  char pad_4[0xac - 4];
  unsigned char field_ac;
  void vf31();
};
struct MissCineCoreAI {
  AI base;
  void vf31();
};

// FUNCTION: 005b8280
void MissCineCoreAI::vf31() {
  if (base.field_ac) {
    ((void (__thiscall*)(void*))base.vftable[0x134 / 4])(&base);
  }
  base.AI::vf31();
}
