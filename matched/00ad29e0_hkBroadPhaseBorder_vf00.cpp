// STATUS: MATCH
// DOES: [Physics] Destructor of a hkBroadPhaseBorder called through another base class: moves the pointer back to the start of the object and goes on to the real one.
// NAME: hkBroadPhaseBorder_dtorThunk_00ad29e0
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
