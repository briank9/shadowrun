// STATUS: MATCH
// DOES: [Physics] Destructor of a hkPairwiseCollisionFilter called through another base class: moves the pointer back to the start of the object and goes on to the real one.
// NAME: hkPairwiseCollisionFilter_dtorThunk_00b56ad0
// hkCollisionFilter multiple-inheritance adjustor thunk: the deleting-dtor slot of the base at +0x8
// (hkCollidableCollidableFilter) is `sub ecx,0x8; jmp hkCollisionFilter scalar deleting dtor` (00b56b20).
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

// FUNCTION: 00b56ad0 ??_EhkCollisionFilter@@W7AEPAXI@Z
hkCollisionFilter* f() { return new (0) hkCollisionFilter; }
