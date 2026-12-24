// STATUS: MATCH
// DOES: [Network] Creates the change that sets up a session and reads it from the network.
// NAME: Netlib::TransactionClass<InitializeDyconetHiveTransaction>::Create
// Netlib::TransactionClass<...>::vf00: create the transaction: class operator new through the game allocator
// (0x100 bytes, MemTag 0x45), nothrow ctor, then virtual slot 1 with the argument; returns it.
struct MemTag { int v; MemTag(int x) : v(x) {} MemTag(const MemTag& o) : v(o.v) {} };
struct Allocator {
  virtual void s0(); virtual void s1(); virtual void s2();
  virtual void* Alloc(unsigned size, MemTag tag);
  virtual void Free(void* p, MemTag tag);
};
extern Allocator* g_allocator;                         // DAT_0153caa8

struct Transaction {
  static void* operator new(unsigned int size) { Allocator* a = g_allocator; return a->Alloc(size, MemTag(0x45)); }
  static void operator delete(void* p);
  Transaction() throw();
  virtual void v0();
  virtual void Init(void* arg);
  char pad_4[0xfc];
};
struct TransactionClass {
  virtual Transaction* Create(void* arg);
};

// FUNCTION: 00645b50
Transaction* TransactionClass::Create(void* arg) {
  Transaction* t = new Transaction;
  t->Init(arg);
  return t;
}
