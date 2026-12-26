// STATUS: MATCH
// DOES: [Physics] Destructor of a hkConvexListShape called through its second base class: moves the pointer back to the start of the object and goes on to the real one.
// hkConvexListShape multiple-inheritance adjustor thunk: the deleting-dtor slot of the secondary base at +0x14
// is `sub ecx,0x14; jmp hkConvexListShape scalar deleting dtor` (00a6b420).
class hkReferencedObject {
public:
  virtual ~hkReferencedObject() {}
  unsigned short m_memSizeAndFlags;
  short m_referenceCount;
  char m_pad[0x14 - 8];
};
class hkSecondaryBase { public: virtual ~hkSecondaryBase() {} };

class hkConvexListShape : public hkReferencedObject, public hkSecondaryBase {
public:
  void* operator new(unsigned int, void* p) { return p; }
  void operator delete(void*, void*) {}
  void operator delete(void* p);
  hkConvexListShape() {}
  virtual ~hkConvexListShape();
};

// FUNCTION: 00a6b410 ??_EhkConvexListShape@@WBE@AEPAXI@Z
hkConvexListShape* f() { return new (0) hkConvexListShape; }
