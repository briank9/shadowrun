// STATUS: MATCH
// DOES: [Havok] Constructor of hkWorldObject: sets up the collidable, its broad phase handle and the empty property list, and takes a reference on the shape.
// FILLER: m_type = 0 in the handle constructor makes the type byte load late (the zero register then stays in ebx)
// FLAGS: /O2 /Oy /Gy /EHs-c-
enum hkBroadPhaseType { T0, T1, T2 };
struct hkBaseObject { virtual ~hkBaseObject(); };
struct hkReferencedObject : hkBaseObject {
  unsigned short m_memSizeAndFlags; mutable short m_referenceCount;
  __forceinline hkReferencedObject() { m_referenceCount = 1; }
  __forceinline void addReference() const { if (m_memSizeAndFlags != 0) ++const_cast<hkReferencedObject*>(this)->m_referenceCount; }
};
struct hkShape : hkReferencedObject {};
template <class T> struct hkArray { T* m_data; int m_size; int m_capacityAndFlags; __forceinline hkArray() : m_data(0), m_size(0), m_capacityAndFlags(0x80000000) {} };
struct hkBroadPhaseHandle { unsigned m_id; __forceinline hkBroadPhaseHandle() : m_id(0) {} };
struct hkTypedBroadPhaseHandle : hkBroadPhaseHandle {
  signed char m_type; signed char m_ownerOffset; unsigned short m_objectQualityType; unsigned m_collisionFilterInfo;
  __forceinline hkTypedBroadPhaseHandle() { m_type = 0; }   // FILLER: overwritten by init(); fixes the zero register and the position of the type load
  __forceinline void init(int type) { m_type = (signed char)type; m_collisionFilterInfo = 0; m_ownerOffset = 127; }
  __forceinline void setOwner(void* o) { m_ownerOffset = (signed char)((int)o - (int)this); }
};
struct hkCdBody {
  const hkShape* m_shape; int m_shapeKey; const void* m_motion; const hkCdBody* m_parent;
  __forceinline hkCdBody(const hkShape* shape, const void* motion) { m_shape = shape; m_motion = motion; m_parent = 0; m_shapeKey = -1; }
};
struct hkCollidable : hkCdBody {
  signed char m_ownerOffset; unsigned char m_forceCollideOntoPpu; unsigned short m_shapeSizeOnSpu; hkTypedBroadPhaseHandle m_broadPhaseHandle; float m_allowedPenetrationDepth;
  __forceinline hkCollidable(const hkShape* shape, const void* ms, int type) : hkCdBody(shape, ms) {
    m_broadPhaseHandle.init(type);
    m_broadPhaseHandle.setOwner(this);
    m_forceCollideOntoPpu = 0;
    m_shapeSizeOnSpu = 0;
  }
  __forceinline void setOwner(void* o) { m_ownerOffset = (signed char)((int)o - (int)this); }
};
struct hkLinkedCollidable : hkCollidable { hkArray<int> m_collisionEntries; __forceinline hkLinkedCollidable(const hkShape* shape, const void* ms, int type) : hkCollidable(shape, ms, type) {} };
struct hkMultiThreadLock { int m_threadId; unsigned short m_lockCount; __forceinline hkMultiThreadLock() { m_threadId = -47; m_lockCount = 0; } };
struct hkWorldObject : hkReferencedObject {
  void* m_world; int m_userData; hkLinkedCollidable m_collidable; hkMultiThreadLock m_multithreadLock; const char* m_name; hkArray<int> m_properties;
  hkWorldObject(const hkShape* shape, hkBroadPhaseType type);
  virtual ~hkWorldObject();
};
// FUNCTION: 00ac1bc0
hkWorldObject::hkWorldObject(const hkShape* shape, hkBroadPhaseType type) : m_world(0), m_userData(0), m_collidable(shape, 0, type), m_name(0) {
  m_collidable.setOwner(this);
  if (shape) shape->addReference();
}
