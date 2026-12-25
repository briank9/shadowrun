// STATUS: MATCH (not a ctor: void Init() writing the vptr (no return this))
// NAME: gaia::AIEmotion::~AIEmotion
// DOES: [AI] Destroys an object of the class gaia::AIEmotion: sets the 16-bit values at offsets 0x1c and 0x14 of the object to zero.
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
