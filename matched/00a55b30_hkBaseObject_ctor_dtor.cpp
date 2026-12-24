// STATUS: MATCH
// DOES: [Physics] Destroys a Havok shape that holds one child object: gives up its reference to the child.
// FLAGS: /O2 /Gy
struct hkBaseObject { virtual ~hkBaseObject() {} };
struct hkReferencedObject : hkBaseObject { unsigned short m_memSize; short m_refCount;
  __forceinline void removeReference() { if (m_memSize != 0) { --m_refCount; if (m_refCount == 0) del(); } }
  virtual void del1(int); __forceinline void del() { delete this; } };
struct hkShapeContainer { virtual ~hkShapeContainer() {} };
struct hkShape : hkBaseObject { int m_ref, m_user, m_type; };
struct Coll : hkShape, hkShapeContainer { int m_14; hkReferencedObject* m_child; virtual ~Coll(); };
// FUNCTION: 00a55b30
Coll::~Coll()
{
    m_child->removeReference();
}
