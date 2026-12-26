// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Debug] Draws the three axes of a transform for debugging, each in its own colour.
// NAME: hkDebugDisplay_displayFrame
struct hkTransform;
struct __declspec(align(16)) hkVector4 {
  float x, y, z, w;
  void setTransformedPos(const hkTransform& t, const hkVector4& v);   // 0x00b3c240
  void set(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
  void setZero4() { x = y = z = w = 0.0f; }
  void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
};

struct hkDebugDisplay {
  void displayArrow(const hkVector4& from, const hkVector4& dir, unsigned color, int tag);  // 0xb70e70
  void displayFrame(const hkTransform& worldFromLocal, float size, int tag);
};

// FUNCTION: 00b71ca0
void hkDebugDisplay::displayFrame(const hkTransform& worldFromLocal, float size, int tag)
{
  hkVector4 vec;
  hkVector4 ZERO;
  hkVector4 X;
  hkVector4 Y;
  hkVector4 Z;

  vec.setZero4();
  ZERO.setTransformedPos(worldFromLocal, vec);
  vec.set(size, 0, 0, 0);
  X.setTransformedPos(worldFromLocal, vec);
  vec.set(0, size, 0, 0);
  Y.setTransformedPos(worldFromLocal, vec);
  vec.set(0, 0, size, 0);
  Z.setTransformedPos(worldFromLocal, vec);

  hkVector4 dirX; dirX.setSub4(X, ZERO);
  hkVector4 dirY; dirY.setSub4(Y, ZERO);
  hkVector4 dirZ; dirZ.setSub4(Z, ZERO);

  displayArrow(ZERO, dirX, 0xffff0000, tag);
  displayArrow(ZERO, dirY, 0xff008000, tag);
  displayArrow(ZERO, dirZ, 0xff0000ff, tag);
}
