// STATUS: MATCH
// DOES: [Physics] Sets +0x06 of the object to 1, sets the vtable 00febf84 (hkPackfileReader), calls hkPointerMap32_ctor (00a4d860) on the part at +0x08 of the object and returns the object.
// NAME: Obj_Init_00b48b20
// hkClassNameRegistry::ctor_dtor: constructor: hkReferencedObject base (refcount 1), vptr, string map member at +8.
struct hkStringMap { hkStringMap() throw(); int a, b, c; };
class hkReferencedObject {
public:
  hkReferencedObject() : m_referenceCount(1) {}
  virtual ~hkReferencedObject();
  unsigned short m_memSizeAndFlags;
  short m_referenceCount;
};
class hkClassNameRegistry : public hkReferencedObject {
public:
  hkClassNameRegistry();
  virtual ~hkClassNameRegistry();
  hkStringMap m_map;                                   // +0x08
};

// FUNCTION: 00b48b20 ??0hkClassNameRegistry@@QAE@XZ
hkClassNameRegistry::hkClassNameRegistry() {}
