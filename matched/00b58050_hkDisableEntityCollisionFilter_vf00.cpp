// STATUS: MATCH
// DOES: [Physics] Destructor of a hkDisableEntityCollisionFilter called through another base class: moves the pointer back to the start of the object and goes on to the real one.
// NAME: hkDisableEntityCollisionFilter_dtorThunk_00b58050
// deleting-dtor adjustor thunk of the +0x30 base (hkEntityListener): sub ecx,0x30; jmp the scalar deleting dtor (folded with 00b58070).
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
class hkEntityListener { public: virtual ~hkEntityListener() {} };

class hkDisableEntityCollisionFilter : public hkCollisionFilter, public hkEntityListener {
public:
  hkDisableEntityCollisionFilter() {}
  virtual ~hkDisableEntityCollisionFilter();
  int m_ptr, m_size, m_capAndFlags;
};

// FUNCTION: 00b58050 ??_EhkDisableEntityCollisionFilter@@WDA@AEPAXI@Z
hkDisableEntityCollisionFilter* f() { return new (0) hkDisableEntityCollisionFilter; }
