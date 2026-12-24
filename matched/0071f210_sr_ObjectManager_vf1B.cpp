// STATUS: MATCH
// DOES: [Network] Prepares the world objects for a match in which another machine is the server.
// NAME: sr::ObjectManager::StartAsClient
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

void* __stdcall Mem_AllocWithTlsHeap(unsigned size, void* heap);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
extern void* DAT_011e86d8;
extern void* DAT_01942e4c;
void __cdecl Pool_SetBitmapFreeList(int a, int b);

namespace Netlib {
struct IndexData {
  char name[0x40];
  int idx;
  IndexData() { idx = 0; name[0] = 0; }
};
struct DyconetConnectionIndex : IndexData {
  virtual void Dummy();
};
}

struct ConnTable {
  static void* operator new(unsigned size) {
    void* p = Mem_AllocWithTlsHeap(size, DAT_01942e4c);
    if (p == 0) throw std::bad_alloc();
    return p;
  }
  static void operator delete(void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
  ConnTable(const Netlib::DyconetConnectionIndex& i) throw();   // 0x861580
  ~ConnTable() throw();                                         // 0x8627e0
  int d[0x70 / 4];
};

namespace sr {
struct ObjectManager {
  char pad_0[0x10c];
  bool b10c;
  bool b10d;
  char pad_10e[0x8e];
  ConnTable* table;   // +0x19c
  void vf1B();
};

// FUNCTION: 0071f210
void ObjectManager::vf1B()
{
  b10d = false;
  b10c = true;
  Pool_SetBitmapFreeList(1, 0);
  delete table;
  table = new ConnTable(Netlib::DyconetConnectionIndex());
}
}
