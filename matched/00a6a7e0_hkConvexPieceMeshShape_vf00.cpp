// STATUS: MATCH
// DOES: [Physics] Destructor of a hkConvexPieceMeshShape called through its second base class: moves the pointer back to the start of the object and goes on to the real one.
// hkConvexPieceMeshShape multiple-inheritance adjustor thunk: the deleting-dtor slot of the secondary base at +0x10
// is `sub ecx,0x10; jmp hkConvexPieceMeshShape scalar deleting dtor` (00a6a880).
class hkReferencedObject {
public:
  virtual ~hkReferencedObject() {}
  unsigned short m_memSizeAndFlags;
  short m_referenceCount;
  char m_pad[0x10 - 8];
};
class hkSecondaryBase { public: virtual ~hkSecondaryBase() {} };

class hkConvexPieceMeshShape : public hkReferencedObject, public hkSecondaryBase {
public:
  void* operator new(unsigned int, void* p) { return p; }
  void operator delete(void*, void*) {}
  void operator delete(void* p);
  hkConvexPieceMeshShape() {}
  virtual ~hkConvexPieceMeshShape();
};

// FUNCTION: 00a6a7e0 ??_EhkConvexPieceMeshShape@@WBA@AEPAXI@Z
hkConvexPieceMeshShape* f() { return new (0) hkConvexPieceMeshShape; }
