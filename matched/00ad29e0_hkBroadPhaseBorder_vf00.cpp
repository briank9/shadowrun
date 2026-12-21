// STATUS: MATCH
// MI adjustor thunk: deleting-dtor slot of the secondary base at +8 (`sub ecx,8; jmp` 00ad2a30).
class hkReferencedObject {
public:
  virtual ~hkReferencedObject() {}
  unsigned short m_memSizeAndFlags;
  short m_referenceCount;
};
class hkBroadPhaseBorderListener { public: virtual ~hkBroadPhaseBorderListener() {} };
class hkBroadPhaseBorder : public hkReferencedObject, public hkBroadPhaseBorderListener {
public:
  void* operator new(unsigned int, void* p) { return p; }
  void operator delete(void*, void*) {}
  void operator delete(void* p);
  hkBroadPhaseBorder() {}
  virtual ~hkBroadPhaseBorder();
};

// FUNCTION: 00ad29e0 ??_EhkBroadPhaseBorder@@W7AEPAXI@Z
hkBroadPhaseBorder* f() { return new (0) hkBroadPhaseBorder; }
