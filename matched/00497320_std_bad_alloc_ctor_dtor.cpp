// STATUS: MATCH
// DOES: [Data] Gives a setting its own copy of a block of settings in braces.
// NAME: ConfigEntry::SetSubFileCopy
// this->Set(new Item(a)) (0x2c bytes, class operator new throws bad_alloc); template 005bf150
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

struct Item {
  static void* operator new(unsigned size) {
    void* p = Mem_AllocWithTlsHeap(size, DAT_011e86d8);
    if (p == 0) throw std::bad_alloc();
    return p;
  }
  static void operator delete(void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
  Item(int a);   // 0x47a300
  int d[0x2c / 4];
};

struct Holder {
  void Set(Item* it);   // 0x496eb0
  void Add(int a);
};

// FUNCTION: 00497320
void Holder::Add(int a)
{
  Set(new Item(a));
}
