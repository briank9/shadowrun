// STATUS: MATCH
// FLAGS: /O2 /Gy /GS-
// DOES: [Physics] Constructor of a hkExtendedMeshShape, a mesh with parts of triangles and parts of shapes: scale 1 and 6 bits for the part number.
// NAME: hkExtendedMeshShape_ctor
struct hkVector4 {
  float x, y, z, w;
  void setAll(float v) { x = v; y = v; z = v; w = v; }
};
struct hkArrayBase {
  void* m_data;
  int m_size;
  int m_capacityAndFlags;
  hkArrayBase() : m_data(0), m_size(0), m_capacityAndFlags(0x80000000) {}
};
struct hkShape {
  virtual void v0();
  int pad0[3];
  hkShape(int type);
};
struct hkContainer {
  virtual void c0();
  int pad;
};
struct hkExtendedMeshShape : hkShape {
  hkContainer m_container;
  int pad18[2];
  hkVector4 m_vec;
  void* m_a;
  hkArrayBase m_arr1;
  hkArrayBase m_arr2;
  hkArrayBase m_arr3;
  unsigned char m_byte;
  char pad59[3];
  float m_f;
  hkExtendedMeshShape(float f, void* a);
};
// FUNCTION: 00a64a20
hkExtendedMeshShape::hkExtendedMeshShape(float f, void* a)
  : hkShape(2) {
  m_vec.setAll(1.0f);
  m_a = a;
  m_byte = 6;
  m_f = f;
}
