// STATUS: MATCH
// DOES: [Physics] Small jump to the deleting destructor of hkNullCollisionFilter, used when the object is seen as one of its other base classes.
// NAME: hkNullCollisionFilter_DtorThunk_00a5eaa0
// hkCollisionFilter multiple-inheritance adjustor thunk: the deleting-dtor slot of the base at +0x14
// (hkRayCollidableFilter) is `sub ecx,0x14; jmp hkCollisionFilter scalar deleting dtor` (00a5eab0).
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

class hkCollisionFilter : public hkReferencedObject, public hkCollidableCollidableFilter,
    public hkShapeCollectionFilter, public hkRayShapeCollectionFilter, public hkRayCollidableFilter {
public:
  void* operator new(unsigned int, void* p) { return p; }
  void operator delete(void*, void*) {}
  void operator delete(void* p);
  hkCollisionFilter() {}
  virtual ~hkCollisionFilter();
};

// FUNCTION: 00a5eaa0 ??_EhkCollisionFilter@@WBE@AEPAXI@Z
hkCollisionFilter* f() { return new (0) hkCollisionFilter; }
