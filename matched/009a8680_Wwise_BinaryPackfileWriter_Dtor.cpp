// STATUS: MATCH
// DOES: [Audio] Deleting destructor of the class with the vtable 00f63484: sets the vtable 00f63484 and calls 009c1ad0; frees the memory of the object if asked to and returns it.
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

// FUNCTION: 009a8680 ??_GBinaryPackfileWriter@@UAEPAXI@Z
BinaryPackfileWriter* f() { return new (0) BinaryPackfileWriter; }
