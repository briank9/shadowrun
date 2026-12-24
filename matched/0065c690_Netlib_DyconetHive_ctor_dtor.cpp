// STATUS: MATCH
// DOES: [Network] Creates the shared network data of a session, with room for 200 recorded changes.
// NAME: Netlib::DyconetHive::DyconetHive
struct MemTag { int v; MemTag(int x) : v(x) {} MemTag(const MemTag& o) : v(o.v) {} };
struct Allocator {
  virtual void s0(); virtual void s1(); virtual void s2();
  virtual void* Alloc(unsigned int size, MemTag tag);
  virtual void Free(void* p, MemTag tag);
};
extern Allocator* g_allocator;

namespace Netlib {

struct UserIdentifier {
  char pad_0[0x2f8];
  UserIdentifier() throw();                                  // 0x65c550
  static void* operator new(unsigned int size) { Allocator* a = g_allocator; return a->Alloc(size, MemTag(0x40)); }
  static void operator delete(void* p) { g_allocator->Free(p, MemTag(0x40)); }
};

struct Hive {
  Hive(int n);                                               // 0x658a30
  virtual ~Hive();
  int f4;
  UserIdentifier* users;                                     // +0x8
  char pad_c[0x30 - 0xc];
};

struct DyconetHive : Hive {
  int f30;
  DyconetHive();
  virtual ~DyconetHive();
};

// FUNCTION: 0065c690
DyconetHive::DyconetHive() : Hive(200) {
  users = new UserIdentifier;
  f30 = 0;
}

}
