// STATUS: MATCH
// DOES: [AI] Creates the bot behaviour "search for hidden enemies" with its standard values.
// NAME: sr::Bot_Search::Bot_Search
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
extern void* DAT_01942e4c;

struct CritSecs {
  static void* operator new(unsigned size) {
    void* p = Mem_AllocWithTlsHeap(size, DAT_01942e4c);
    if (p == 0) throw std::bad_alloc();
    return p;
  }
  CritSecs() throw();   // 0x5d2640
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
struct Bot_Search : gaia::State {
    CritSecs* field_40;
    char pad_44[0x50 - 0x44];
    char field_50;
    float field_54;
    Bot_Search(int a);
};

// FUNCTION: 0080a610
Bot_Search::Bot_Search(int a) : gaia::State(a) {
    field_24 = 1;
    field_34 = 0;
    field_2c = 1000.0f;
    field_50 = 0;
    field_40 = new CritSecs;
    field_54 = 0.0f;
}
}
