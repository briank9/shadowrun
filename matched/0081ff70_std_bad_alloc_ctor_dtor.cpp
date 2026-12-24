// STATUS: MATCH
// DOES: [AI] Creates the bot behaviour "get out of danger" with its standard values.
// NAME: sr::State_Evade::State_Evade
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
struct State_Evade : gaia::State {
    struct S1 { float a, b, c; char d; S1() : a(1.0f), b(0.0f), c(-999999.0f), d(0) {} } field_40;
    char field_50; char pad_51[3];
    CritSecs* field_54;
    char field_58;
    char pad_59[0x74 - 0x59];
    float field_74, field_78, field_7c;
    char field_80;
    State_Evade(int a);
};
// FUNCTION: 0081ff70
State_Evade::State_Evade(int a) : gaia::State(a) {
    field_24 = 2;
    field_34 = 3;
    field_2c = 1000.0f;
    field_74 = 0.0f;
    field_7c = 8.0f;
    field_58 = 0;
    field_50 = 0;
    field_78 = 5.0f;
    field_80 = 0;
    field_54 = new CritSecs;
}
}
