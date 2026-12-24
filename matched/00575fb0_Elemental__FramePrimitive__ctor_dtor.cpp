// STATUS: MATCH
// DOES: [Rendering] Creates a flat picture frame that is neither moved nor turned.
// NAME: Elemental::FramePrimitive::FramePrimitive
// Elemental::FramePrimitive constructor: IndexedPrimitive base, vptr, identity rotation + zero translation (3x4) at +0x120.
extern const float g_zero;   // 0xf1b18c
extern const float g_one;    // 0xf1b190
struct __declspec(align(16)) Matrix34 {
  float m[12];
};

namespace Elemental {
struct IndexedPrimitive {
  IndexedPrimitive(int a);
  virtual ~IndexedPrimitive();
  char pad_4[0x120 - 4];
};
struct FramePrimitive : IndexedPrimitive {
  Matrix34 matrix;   // +0x120
  FramePrimitive(int a);
  virtual ~FramePrimitive();
};

// FUNCTION: 00575fb0
FramePrimitive::FramePrimitive(int a) : IndexedPrimitive(a)
{
  float z = g_zero, o = g_one;
  __declspec(align(16)) float* m = matrix.m;
  m[0] = o; m[1] = z; m[2] = z;
  m[3] = z; m[4] = o; m[5] = z;
  m[6] = z; m[7] = z; m[8] = o;
  m[9] = z; m[10] = z; m[11] = z;
}
}
