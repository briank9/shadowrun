// STATUS: MATCH
// DOES: [Physics] Small jump to the deleting destructor of hkMoppEmbeddedShape, used when the object is seen as one of its other base classes.
// NAME: hkMoppEmbeddedShape_DtorThunk_00a61890
// hkCollisionFilter multiple-inheritance adjustor thunk: the deleting-dtor slot of the base at +0x10
// (hkRayShapeCollectionFilter) is `sub ecx,0x10; jmp hkCollisionFilter scalar deleting dtor` (00a618d0).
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

// FUNCTION: 00a61890 ??_EhkCollisionFilter@@WBA@AEPAXI@Z
hkCollisionFilter* f() { return new (0) hkCollisionFilter; }
