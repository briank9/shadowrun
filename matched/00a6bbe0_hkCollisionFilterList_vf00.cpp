// STATUS: MATCH
// DOES: [Physics] Small jump to the deleting destructor of hkCollisionFilterList, used when the object is seen as one of its other base classes.
// NAME: hkCollisionFilterList_DtorThunk_00a6bbe0
// hkCollisionFilter multiple-inheritance adjustor thunk: the deleting-dtor slot of the secondary base at +0x8
// is `sub ecx,0x8; jmp hkCollisionFilter scalar deleting dtor` (00a6bbf0).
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

// FUNCTION: 00a6bbe0 ??_EhkCollisionFilter@@W7AEPAXI@Z
hkCollisionFilter* f() { return new (0) hkCollisionFilter; }
