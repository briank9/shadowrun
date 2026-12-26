// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Small jump to the deleting destructor of hkNullCollisionFilter, used when the object is seen as one of its other base classes.
// NAME: hkNullCollisionFilter_DtorThunk_00a5ea90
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
