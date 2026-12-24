// STATUS: MATCH
// DOES: [Physics] Passes the deletion of a collision filter on to the whole object when it is asked for through one of its other base classes.
// NAME: Havok::CollisionFilter::DeletingDestructor_Adj14
// hkCollisionFilter multiple-inheritance adjustor thunk: the deleting-dtor slot of the secondary base at +0x14
// is `sub ecx,0x14; jmp hkCollisionFilter scalar deleting dtor` (00617df0).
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

// FUNCTION: 00617dd0 ??_EhkCollisionFilter@@WBE@AEPAXI@Z
hkCollisionFilter* f() { return new (0) hkCollisionFilter; }
