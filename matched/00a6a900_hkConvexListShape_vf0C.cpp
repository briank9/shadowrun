// STATUS: PARTIAL
// hkConvexListShape::vf0C (00a6a900)
struct hkShape {
  virtual void vf00(); virtual void vf04(); virtual void vf08(); virtual void vf0c();
  virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1c();
  virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2c();
  virtual void vf30(unsigned int* keys, int numKeys, void* out);
};
struct hkConvexListShape {
  char pad[0x44];
  hkShape** m_44;
  void vf0C(unsigned short* keys, int numKeys, unsigned int* out) {
    if (numKeys <= 0) return;
    do {
      unsigned int lo = *keys & 0xff;
      unsigned int hi = *keys >> 8;
      m_44[hi]->vf30(&lo, 1, out);
      out[3] = ((out[3] & 0xc0ffffffu) + (hi << 8)) | 0x3f000000u;
      ++keys;
      out += 4;
    } while (--numKeys != 0);
  }
};
// FUNCTION: 00a6a900 ?vf0C@hkConvexListShape@@QAEXPAGHPAI@Z
void fn(hkConvexListShape* o, unsigned short* keys, int numKeys, unsigned int* out) {
  o->vf0C(keys, numKeys, out);
}
