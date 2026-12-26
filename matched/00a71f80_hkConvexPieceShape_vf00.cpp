// STATUS: MATCH
// DOES: [Physics] Destructor of a hkConvexPieceShape called through its second base class: moves the pointer back to the start of the object and goes on to the real one.
// MI adjustor thunk: deleting-dtor slot of the secondary base at +0x14 (`sub ecx,0x14; jmp` 00a71fc0).
class hkReferencedObject {
public:
  virtual ~hkReferencedObject() {}
  unsigned short m_memSizeAndFlags;
  short m_referenceCount;
  int pad_8[3];
};
class ContainerBase { public: virtual ~ContainerBase() {} };
class hkConvexPieceShape : public hkReferencedObject, public ContainerBase {
public:
  void* operator new(unsigned int, void* p) { return p; }
  void operator delete(void*, void*) {}
  void operator delete(void* p);
  hkConvexPieceShape() {}
  virtual ~hkConvexPieceShape();
};

// FUNCTION: 00a71f80 ??_EhkConvexPieceShape@@WBE@AEPAXI@Z
hkConvexPieceShape* f() { return new (0) hkConvexPieceShape; }
