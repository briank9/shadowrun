// STATUS: MATCH
// DOES: [Physics] Destructor of a hkBroadPhaseBorder called through another base class: moves the pointer back to the start of the object and goes on to the real one.
// NAME: hkBroadPhaseBorder_dtorThunk_00ad29f0
// MI adjustor thunk: deleting-dtor slot of the secondary base at +0xc (`sub ecx,0xc; jmp` 00ad2a30).
class hkReferencedObject {
public:
  virtual ~hkReferencedObject() {}
  unsigned short m_memSizeAndFlags;
  short m_referenceCount;
};
class hkWorldDeletionListener { public: virtual ~hkWorldDeletionListener() {} };
class hkPhantomOverlapListener { public: virtual ~hkPhantomOverlapListener() {} };
class hkBroadPhaseBorder : public hkReferencedObject, public hkWorldDeletionListener,
    public hkPhantomOverlapListener {
public:
  void* operator new(unsigned int, void* p) { return p; }
  void operator delete(void*, void*) {}
  void operator delete(void* p);
  hkBroadPhaseBorder() {}
  virtual ~hkBroadPhaseBorder();
};

// FUNCTION: 00ad29f0 ??_EhkBroadPhaseBorder@@WM@AEPAXI@Z
hkBroadPhaseBorder* f() { return new (0) hkBroadPhaseBorder; }
