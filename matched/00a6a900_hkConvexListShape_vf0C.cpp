// STATUS: 80.0% for loop with a 16-bit key; left: order of the two key halves and of the load of this (327 variants)
// FLAGS: /O2 /Gy
struct hkShape {
  virtual void vf00(); virtual void vf04(); virtual void vf08(); virtual void vf0c();
  virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1c();
  virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2c();
  virtual void vf30(const unsigned int* keys, int numKeys, void* out);
};
struct hkVector4 { float x, y, z; int w; };
struct hkConvexListShape {
  char pad[0x44];
  hkShape** m_childShapes;
  void vf0C(const unsigned short* keys, int numKeys, hkVector4* out);
};
// FUNCTION: 00a6a900
void hkConvexListShape::vf0C(const unsigned short* keys, int numKeys, hkVector4* out)
{
    for (int i = 0; i < numKeys; i++) {
        unsigned short key = keys[0];
        unsigned int subKey = key & 0xff;
        int childIndex = (key >> 8);
        m_childShapes[childIndex]->vf30(&subKey, 1, out);
        out->w = ((out->w & 0xc0ffffff) + (childIndex << 8)) | 0x3f000000;
        keys++;
        out++;
    }
}
