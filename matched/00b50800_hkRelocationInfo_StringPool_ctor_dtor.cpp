// STATUS: MATCH
// DOES: [Physics] Sets +0x06 of the object to 1, sets the vtable 00fec2c4, calls Table_AllocFilledBuffer (00bdb2f0) on the part at +0x08 of the object and returns the object.
// NAME: Obj_Init_00b50800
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

// FUNCTION: 00b50800 ??0hkClassNameRegistry@@QAE@XZ
hkClassNameRegistry::hkClassNameRegistry() {}
