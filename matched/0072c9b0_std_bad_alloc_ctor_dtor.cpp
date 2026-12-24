// STATUS: MATCH
// DOES: [Network] Gives a joining client a fresh table of what it knows about the objects of the world.
// NAME: Net_CreateClientObjectTable
namespace std {
class exception {
public:
  __declspec(dllimport) exception(const char* const& msg, int unused);
  __declspec(dllimport) virtual ~exception();
private:
  const char* _m_what;
  int _m_doFree;
};
class bad_alloc : public exception {
public:
  bad_alloc() : exception(_Msg(), 1) {}
  static const char* const& _Msg() { static const char* const m = "bad allocation"; return m; }
  virtual ~bad_alloc() {}
};
}

void* __stdcall Mem_AllocWithTlsHeap(unsigned size, void* heap);   // 0x4665d0
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
extern void* DAT_011e86d8;
extern void* DAT_01942e4c;

struct ConnInfo;

namespace Netlib {
struct DyconetConnectionIndex {
  static void* operator new(unsigned size) {
    void* p = Mem_AllocWithTlsHeap(size, DAT_01942e4c);
    if (p == 0) throw std::bad_alloc();
    return p;
  }
  DyconetConnectionIndex(ConnInfo* c) throw();   // 0x861580
  ~DyconetConnectionIndex() throw();             // 0x8627e0
  void Add(ConnInfo* c);                 // 0x861a10
  int d[0x70 / 4];
};
}

struct ConnInfo { int d[0x10]; };

struct Conn {
  char pad_0[0x98];
  ConnInfo info;                               // +0x98
  char pad_d8[0xbb4 - 0x98 - sizeof(ConnInfo)];
  Netlib::DyconetConnectionIndex* index;       // +0xbb4
};

struct Mgr {
  char pad_0[0x19c];
  Netlib::DyconetConnectionIndex* index;       // +0x19c
};
extern Mgr* DAT_01279074;

struct Owner {
  char pad_0[0x1c6];
  bool dirty;   // +0x1c6
  void Rebuild(Conn* c);
};

// FUNCTION: 0072c9b0
void Owner::Rebuild(Conn* c)
{
  Netlib::DyconetConnectionIndex* old = c->index;
  if (old != 0) {
    old->~DyconetConnectionIndex();
    Mem_FreeOrRelease(old, DAT_011e86d8);
  }
  c->index = new Netlib::DyconetConnectionIndex(&c->info);
  Mgr* m = DAT_01279074;
  if (m != 0) {
    Netlib::DyconetConnectionIndex* x = m->index;
    if (x != 0) x->Add(&c->info);
  }
  dirty = true;
}
