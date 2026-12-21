// STATUS: MATCH
// FLAGS: /O2 /Gy
// hkNullCollisionFilter multiple-inheritance adjustor thunk for the scalar deleting dtor (00a5eab0).
class hkReferencedObject {
public:
  virtual ~hkReferencedObject() {}
  unsigned short m_memSizeAndFlags;
  short m_referenceCount;
};
class hkCollidableCollidableFilter { public: virtual ~hkCollidableCollidableFilter() {} };
class hkShapeCollectionFilter { public: virtual ~hkShapeCollectionFilter() {} };
class hkRayShapeCollectionFilter { public: virtual ~hkRayShapeCollectionFilter() {} };
class hkRayCollidableFilter { public: virtual ~hkRayCollidableFilter() {} };

class hkNullCollisionFilter : public hkReferencedObject, public hkCollidableCollidableFilter,
    public hkShapeCollectionFilter, public hkRayShapeCollectionFilter, public hkRayCollidableFilter {
public:
  void* operator new(unsigned int, void* p) { return p; }
  void operator delete(void*, void*) {}
  void operator delete(void* p);
  hkNullCollisionFilter() {}
  virtual ~hkNullCollisionFilter();
};

// FUNCTION: 00a5ea90 ??_EhkNullCollisionFilter@@WBA@AEPAXI@Z
hkNullCollisionFilter* f() { return new (0) hkNullCollisionFilter; }
