// STATUS: 16.4% - 2 parameters, inline base constructors; zero register and store order differ
// FLAGS: /O2 /Oy /Gy /EHs-c-
struct hkRefShape { virtual ~hkRefShape(); unsigned short m_memSize; short m_refCount; __forceinline void addReference() const { if (m_memSize != 0) ++const_cast<hkRefShape*>(this)->m_refCount; } };
struct hkRefObjectBase { virtual ~hkRefObjectBase(); unsigned short m_memSize; short m_refCount; __forceinline hkRefObjectBase() : m_refCount(1) {} };
struct hkTypedHandle { int m_id; signed char m_type; signed char m_ownerOffset; short pad6; int m_filterInfo;
  __forceinline hkTypedHandle(int type) { m_id = 0; m_type = (signed char)type; m_filterInfo = 0; m_ownerOffset = 127; }
  __forceinline void setOwner(void* o) { m_ownerOffset = (signed char)((char*)o - (char*)this); } };
struct hkCdBodyBase { const hkRefShape* m_shape; int m_shapeKey; const void* m_motion; const void* m_parent;
  __forceinline hkCdBodyBase(const hkRefShape* s, const void* m) { m_motion = 0; m_parent = 0; m_shapeKey = -1; m_shape = s; } };
struct hkPtrArray { void* m_data; int m_size; int m_cap; __forceinline hkPtrArray() : m_data(0), m_size(0), m_cap(0x80000000) {} };
struct hkCollidableBase : hkCdBodyBase { signed char m_ownerOffset; signed char m_forceCollide; short m_quality; hkTypedHandle m_handle; int pad30;
  __forceinline hkCollidableBase(const hkRefShape* s, const void* m, int type) : hkCdBodyBase(s, m), m_handle(type) { m_handle.setOwner(this); m_forceCollide = 0; m_quality = 0; }
  __forceinline void setOwner(void* o) { m_ownerOffset = (signed char)((char*)o - (char*)this); } };
struct hkLinkedCollidableBase : hkCollidableBase { hkPtrArray m_entries; __forceinline hkLinkedCollidableBase(const hkRefShape* s, const void* m, int type) : hkCollidableBase(s, m, type) {} };
struct hkMultiThreadLock { int m_threadId; short m_lockCount; __forceinline hkMultiThreadLock() { m_threadId = -47; m_lockCount = 0; } };
struct hkWorldObjectBase : hkRefObjectBase {
  void* m_world; int m_userData; hkLinkedCollidableBase m_collidable; hkMultiThreadLock m_lock; char* m_name; hkPtrArray m_properties;
  hkWorldObjectBase(const hkRefShape* shape, int type);
  virtual ~hkWorldObjectBase();
};
// FUNCTION: 00ac1bc0
hkWorldObjectBase::hkWorldObjectBase(const hkRefShape* shape, int type) : m_world(0), m_userData(0), m_collidable(shape, 0, type), m_name(0) {
  m_collidable.setOwner(this);
  if (shape != 0) shape->addReference();
}
