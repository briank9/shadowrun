// STATUS: MATCH
// DOES: [Physics] Destructor of a hkPairwiseCollisionFilter called through another base class: moves the pointer back to the start of the object and goes on to the real one.
// NAME: hkPairwiseCollisionFilter_dtorThunk_00b56af0
// hkPairwiseCollisionFilter multiple-inheritance adjustor thunk: deleting-dtor slot of the base at +0x10
// (hkRayShapeCollectionFilter) is `sub ecx,0x10; jmp scalar deleting dtor`.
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
  int f18, f1c, m_type, f24, f28, f2c;
  virtual ~hkCollisionFilter() {}
};
class hkEntityListener { public: virtual ~hkEntityListener() {} };

class hkPairwiseCollisionFilter : public hkCollisionFilter, public hkEntityListener {
public:
  int m_ptr, m_size, m_capAndFlags;
  void* operator new(unsigned int, void* p) { return p; }
  void operator delete(void*, void*) {}
  void operator delete(void* p);
  hkPairwiseCollisionFilter() {}
  virtual ~hkPairwiseCollisionFilter();
};

// FUNCTION: 00b56af0 ??_EhkPairwiseCollisionFilter@@WBA@AEPAXI@Z
hkPairwiseCollisionFilter* f() { return new (0) hkPairwiseCollisionFilter; }
