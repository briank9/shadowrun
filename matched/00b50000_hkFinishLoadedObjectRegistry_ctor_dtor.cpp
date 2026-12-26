// STATUS: MATCH
// DOES: [Reflection] Constructor of an empty list of functions that complete loaded objects.
// NAME: hkFinishLoadedObjectRegistry_ctor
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

// FUNCTION: 00b50000 ??0hkClassNameRegistry@@QAE@XZ
hkClassNameRegistry::hkClassNameRegistry() {}
