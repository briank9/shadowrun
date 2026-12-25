// STATUS: MATCH
// NAME: Netlib::Transaction::DeletingDestructor_006405a0
// DOES: [Network] Destroys an object of the class Netlib::Transaction and frees its memory if asked to: sets the vtable and, if asked to, gives the memory of the object back to the memory object of the network library (memory category 0x45).
// Netlib::Transaction::vf00: scalar deleting destructor: empty virtual dtor, free through the game allocator
// (MemTag 0x45).
struct MemTag { int v; MemTag(int x) : v(x) {} MemTag(const MemTag& o) : v(o.v) {} };
struct Allocator {
  virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
  virtual void Free(void* p, MemTag tag);
};
extern Allocator* g_allocator;                         // DAT_0153caa8

struct Transaction {
  static void operator delete(void* p) { Allocator* a = g_allocator; a->Free(p, MemTag(0x45)); }
  static void* operator new(unsigned int, void* p) { return p; }
  static void operator delete(void*, void*) {}
  Transaction() {}
  virtual ~Transaction() {}
};

// FUNCTION: 006405a0 ??_GTransaction@@UAEPAXI@Z
Transaction* f() { return new (0) Transaction; }
