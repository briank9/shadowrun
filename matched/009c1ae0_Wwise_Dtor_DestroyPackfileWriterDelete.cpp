// STATUS: MATCH
// DOES: [Audio] Destroys a sound action with a list of exceptions and frees its memory if asked to.
// NAME: Wwise::ActionExcept_DeletingDestructor
// Wwise::BinaryPackfileWriter_Dtor: scalar deleting destructor: empty virtual dtor over an out-of-line base dtor,
// class-level sized operator delete (p, 0x44).
struct Base {
  virtual ~Base();
};
struct BinaryPackfileWriter : Base {
  static void operator delete(void* p, unsigned int size);
  static void* operator new(unsigned int, void* p) { return p; }
  static void operator delete(void*, void*) {}
  BinaryPackfileWriter() {}
  virtual ~BinaryPackfileWriter() {}
  char pad_4[0x40];
};

// FUNCTION: 009c1ae0 ??_GBinaryPackfileWriter@@UAEPAXI@Z
BinaryPackfileWriter* f() { return new (0) BinaryPackfileWriter; }
