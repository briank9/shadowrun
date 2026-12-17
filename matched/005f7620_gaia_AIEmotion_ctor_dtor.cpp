// STATUS: MATCH (not a ctor: void Init() writing the vptr (no return this))
extern void* AIEmotion_vftable;
struct AIEmotion {
  void* vptr;
  char pad_4[0x10];
  short field_14;
  char pad_16[6];
  short field_1c;
  void Init();
};

// FUNCTION: 005f7620
void AIEmotion::Init() {
  vptr = &AIEmotion_vftable;
  field_1c = 0;
  field_14 = 0;
}
