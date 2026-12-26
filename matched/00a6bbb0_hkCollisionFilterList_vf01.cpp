// STATUS: MATCH
// DOES: [Physics] Destructor of a hkCollisionFilterList called through its second base class: moves the pointer back to the start of the object and goes on to the real one.
// NAME: hkCollisionFilterList_dtorThunk_00a6bbb0
// hkCollisionFilterList multiple-inheritance adjustor thunk: the deleting-dtor slot of the secondary base at +0xc
// is `sub ecx,0xc; jmp hkCollisionFilterList scalar deleting dtor` (00a6bbf0).
class hkReferencedObject {
public:
  virtual ~hkReferencedObject() {}
  unsigned short m_memSizeAndFlags;
  short m_referenceCount;
  char m_pad[0xc - 8];
};
class hkSecondaryBase { public: virtual ~hkSecondaryBase() {} };

class hkCollisionFilterList : public hkReferencedObject, public hkSecondaryBase {
public:
  void* operator new(unsigned int, void* p) { return p; }
  void operator delete(void*, void*) {}
  void operator delete(void* p);
  hkCollisionFilterList() {}
  virtual ~hkCollisionFilterList();
};

// FUNCTION: 00a6bbb0 ??_EhkCollisionFilterList@@WM@AEPAXI@Z
hkCollisionFilterList* f() { return new (0) hkCollisionFilterList; }
