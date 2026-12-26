// STATUS: MATCH
// FUNCTION: 00a60cc0
// FLAGS: /O2 /Gy /EHs-c- /GS-
// DOES: [Physics] Constructor of a shape of type 0xb with Mopp code; after loading it takes address and size of the code from the code object.
// NAME: hkMoppEmbeddedShape_ctorFinish
struct hkVector4 { float x, y, z, w; __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; } };
struct FinishFlag { int m_finishing; };
struct Arr { void* d; int s, c; __forceinline Arr() : d(0), s(0), c(0x80000000) {} };
struct hkMoppCode { char pad[0x10]; hkVector4 m_offset; int m_data; int m_size; };
struct hkReferencedObject { virtual ~hkReferencedObject(); unsigned short m_memSize; unsigned short m_referenceCount; __forceinline hkReferencedObject(FinishFlag f) { m_referenceCount = 1; } };
struct hkShape : hkReferencedObject { int m_userData; int m_type; __forceinline hkShape(FinishFlag f) : hkReferencedObject(f) {} };
struct hkShapeContainer { virtual ~hkShapeContainer(); __forceinline hkShapeContainer(FinishFlag f) {} };
struct hkMoppShape : hkShape, hkShapeContainer {
  hkMoppCode* m_code; int m_a; int m_b; char pad20[0x20]; hkVector4 m_v; char pad50[0x24]; Arr m_arr;
  virtual ~hkMoppShape(); hkMoppShape(FinishFlag flag); };
hkMoppShape::hkMoppShape(FinishFlag flag) : hkShape(flag), hkShapeContainer(flag), m_arr() {
  m_type = 0xb;
  if (flag.m_finishing == 1) { m_v = m_code->m_offset; m_a = m_code->m_data; m_b = m_code->m_size; }
}
