// STATUS: 66.7% (from twin 00b50800)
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
  char npad3[4]; hkStringMap m_map;                                   // +0x08
};

// FUNCTION: 00ab75f0 ??0hkClassNameRegistry@@QAE@XZ
hkClassNameRegistry::hkClassNameRegistry() {}
