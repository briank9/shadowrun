// STATUS: MATCH
// DOES: [AI] Creates the bot behaviour "find a spot with a view of the hidden opponent" with its standard values.
// NAME: sr::State_MoveToUncover::State_MoveToUncover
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

struct Obj560 {
  static void* operator new(unsigned size) {
    void* p = Mem_AllocWithTlsHeap(size, DAT_011e86d8);
    if (p == 0) throw std::bad_alloc();
    return p;
  }
  static void operator delete(void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
  Obj560();   // 0x5d2640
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
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
};
inline const Vec3& MaxVec() {
    static Vec3 s(3.402823466e+38F, 3.402823466e+38F, 3.402823466e+38F);
    return s;
}
struct Owner {
    Obj560* p;
    Owner() {}
    ~Owner();
};
namespace sr {
struct State_MoveToUncover : gaia::State {
    float f40;
    float f44;
    struct TA { float a, b, t; bool f; TA() : a(1.0f), b(0.0f), t(-999999.0f), f(false) {} } f48;
    Obj560* f58;
    bool f5c;
    Vec3 f60;
    State_MoveToUncover(int a);
};

// FUNCTION: 00837650
State_MoveToUncover::State_MoveToUncover(int a) : gaia::State(a) {
    field_24 = 1;
    field_34 = 1;
    field_2c = 1000.0f;
    f44 = 1.0f;
    f5c = false;
    f60 = MaxVec();
    f48.b = 5.0f;
    f48.a = 1.0f;
    f58 = new Obj560;
}
}
