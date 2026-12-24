// STATUS: MATCH
// DOES: [Physics] Passes the deletion of a mesh shape on to the whole object when it is asked for through one of its other base classes.
// NAME: Havok::MeshShape::DeletingDestructor_Adj10
// hkCollisionFilter multiple-inheritance adjustor thunk: the deleting-dtor slot of the base at +0x10
// (hkRayShapeCollectionFilter) is `sub ecx,0x10; jmp hkCollisionFilter scalar deleting dtor` (00618130).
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

// FUNCTION: 00618050 ??_EhkCollisionFilter@@WBA@AEPAXI@Z
hkCollisionFilter* f() { return new (0) hkCollisionFilter; }
