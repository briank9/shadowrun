// STATUS: MATCH
// DOES: [Rendering] Asks the device manager for the size of some data, creates a block of that size and has it filled.
// NAME: DeviceBlock_CreateFrom
// Create(a,b,c): query size via g_mgr slot 0x50, new Block(size) registers itself (slot 0x48), counters.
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
extern void* DAT_011e86d8;

struct Mgr {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10(); virtual void v11();
  virtual void Register(int size, void* obj);                 // 0x48
  virtual void v13();
  virtual void Query(int mode, int* out, int a, int b, int c); // 0x50
};
extern Mgr* g_mgr;
extern int g_count;
extern int g_total;

struct Block {
  static void* operator new(unsigned size) {
    void* p = Mem_AllocWithTlsHeap(size, DAT_011e86d8);
    if (p == 0) throw std::bad_alloc();
    return p;
  }
  static void operator delete(void* p);
  int a;
  int size;
  int ref;
  Block(int s) : a(0), size(s), ref(1) {
    g_mgr->Register(s, this);
    ++g_count;
    g_total += size;
  }
};

// FUNCTION: 00bcce90
Block* Block_Create(int a, int b, int c)
{
  int s;
  g_mgr->Query(0, &s, a, b, c);
  Block* p = new Block(s);
  g_mgr->Query(0, &s, a, b, c);
  return p;
}
