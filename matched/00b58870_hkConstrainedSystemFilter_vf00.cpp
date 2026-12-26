// STATUS: MATCH
// DOES: [Physics] Destructor of a hkConstrainedSystemFilter called through another base class: moves the pointer back to the start of the object and goes on to the real one.
// NAME: hkConstrainedSystemFilter_dtorThunk_00b58870
// hkCollisionFilter deleting-dtor adjustor thunk of the +0x14 base (hkRayCollidableFilter): sub ecx,0x14; jmp ??_GhkCollisionFilter (00b588e0).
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
  int f18, f1c, m_type, f24, f28, f2c;
};
// FUNCTION: 00b58870 ??_EhkCollisionFilter@@WBE@AEPAXI@Z
hkCollisionFilter* f() { return new (0) hkCollisionFilter; }
