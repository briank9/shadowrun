// STATUS: MATCH
extern const float g_negOne;

struct AnimObj {
  char pad_0[0x2c];
  float f2c;
  char pad_30[0xc];
  float f3c;
};

struct AnimHolder {
  char pad_0[0x28];
  AnimObj* ptr_28;
  float vf0E();
};

// FUNCTION: 004b29b0
float AnimHolder::vf0E() {
  AnimObj* p = ptr_28;
  if (p != 0) {
    float r = p->f2c / p->f3c;
    return r;
  }
  return g_negOne;
}
