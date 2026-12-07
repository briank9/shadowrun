// STATUS: MATCH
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

// FUNCTION: 0089d480
void MissCineCoreAI::vf31() {
  if (base.field_ac) {
    ((void (__thiscall*)(void*))base.vftable[0x134 / 4])(&base);
  }
  base.AI::vf31();
}
