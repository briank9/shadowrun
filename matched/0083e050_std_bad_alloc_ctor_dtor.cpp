// STATUS: MATCH
// DOES: [AI] Creates the bot behaviour "search for a lost opponent" with its standard values.
// NAME: sr::State_Search::State_Search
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

struct CritSecs {
  static void* operator new(unsigned size) {
    void* p = Mem_AllocWithTlsHeap(size, DAT_011e86d8);
    if (p == 0) throw std::bad_alloc();
    return p;
  }
  static void operator delete(void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
  CritSecs();   // 0x5d2640
  int d[0x560 / 4];
};

namespace gaia {
struct State {
    State(int a);   // 0x5b7f20
    virtual ~State();
    char pad_4[0x24 - 4];
    int field_24;
    int field_28;
    float field_2c;
    int field_30;
    int field_34;
    char pad_38[0x40 - 0x38];
};
}
namespace sr {
struct State_Search : gaia::State {
    char field_40;
    float field_44;
    CritSecs* field_48;
    State_Search(int a);
};

// FUNCTION: 0083e050
State_Search::State_Search(int a) : gaia::State(a), field_44(10.0f) {
    field_24 = 1;
    field_34 = 1;
    field_40 = 0;
    field_2c = 1000.0f;
    field_48 = new CritSecs;
}
}
