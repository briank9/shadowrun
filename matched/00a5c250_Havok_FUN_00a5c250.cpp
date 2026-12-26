// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Physics] Constructor of a plane shape from a direction, a middle point and half sizes.
// NAME: hkPlaneShape_ctorFromPoint
// Havok_FUN_00a5c250 (00a5c250)
struct hkVector4 {
  float x, y, z, w;
};
class hkReferencedObject {
public:
  hkReferencedObject() throw() : m_referenceCount(1) {}
  virtual ~hkReferencedObject() throw() {}
  unsigned short m_memSizeAndFlags;
  short m_referenceCount;
};
struct MidBase : public hkReferencedObject {
  int m_8;
  int m_c;
  MidBase() throw() : m_8(0), m_c(0x1a) {}
};
struct hkObj : public MidBase {
  hkVector4 m_10;
  hkVector4 m_20;
  hkVector4 m_30;
  hkObj(const hkVector4& a, const hkVector4& b, const hkVector4& c);
};
// FUNCTION: 00a5c250 ??0hkObj@@QAE@ABUhkVector4@@00@Z
hkObj::hkObj(const hkVector4& a, const hkVector4& b, const hkVector4& c) {
  m_10.x = a.x;
  m_10.y = a.y;
  m_10.z = a.z;
  m_10.w = a.w;
  float d = a.x * b.x + a.y * b.y + a.z * b.z;
  m_10.w = -d;
  m_20.x = b.x;
  m_20.y = b.y;
  m_20.z = b.z;
  m_20.w = b.w;
  m_30.x = c.x;
  m_30.y = c.y;
  m_30.z = c.z;
  m_30.w = c.w;
}
