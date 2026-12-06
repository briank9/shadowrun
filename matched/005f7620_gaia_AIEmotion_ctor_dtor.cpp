// STATUS: 10.5% zero stores come out as mov eax,ecx + xor ecx,ecx; original keeps this in ecx and zeroes eax (xor eax,eax), vptr store first
struct AIEmotion {
  char pad_0[0x10];
  short field_14;
  char pad_16[6];
  short field_1c;
  AIEmotion();
  virtual void vf00();
};

// FUNCTION: 005f7620
AIEmotion::AIEmotion() {
  field_1c = 0;
  field_14 = 0;
}
