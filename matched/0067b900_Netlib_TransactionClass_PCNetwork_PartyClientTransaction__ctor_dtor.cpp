// STATUS: MATCH
// DOES: [Network] Signs one kind of change of the shared network data off and frees its class object.
// NAME: Netlib::TransactionClass<PCNetwork::PartyClientTransaction>::DeletingDestructor
// Netlib::TransactionClass<...>::ctor_dtor: scalar deleting destructor: unregister from the global transaction
// registry, clear the class singleton, free through the game allocator (MemTag 0x39).
struct MemTag { int v; MemTag(int x) : v(x) {} MemTag(const MemTag& o) : v(o.v) {} };
struct Allocator {
  virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
  virtual void Free(void* p, MemTag tag);
};
extern Allocator* g_allocator;                         // DAT_0153caa8
struct Registry { void Unregister(void* c); };
extern Registry g_txnRegistry;                         // DAT_010f9068

struct TransactionClass {
  static void operator delete(void* p) { Allocator* a = g_allocator; a->Free(p, MemTag(0x39)); }
  static void* operator new(unsigned int, void* p) { return p; }
  static void operator delete(void*, void*) {}
  TransactionClass() {}
  virtual ~TransactionClass();
};
extern TransactionClass* g_txnClass;                   // DAT_0153dca0
TransactionClass::~TransactionClass() {
  g_txnRegistry.Unregister(this);
  g_txnClass = 0;
}

// FUNCTION: 0067b900 ??_GTransactionClass@@UAEPAXI@Z
TransactionClass* f() { return new (0) TransactionClass; }
