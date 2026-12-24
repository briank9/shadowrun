// STATUS: MATCH
// DOES: [AI] Creates the bot behaviour "aim of a bot" with its standard values.
// NAME: sr::Bot_Aim::Bot_Aim
extern const float g_float_00f1b18c;   // 0.0f (00000000)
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
  static void operator delete(void* p, int) {}
  CritSecs() throw();   // 0x5d2640
  int d[0x560 / 4];
};

struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
    static const Vec3& Zero() { static Vec3 v(g_float_00f1b18c, g_float_00f1b18c, g_float_00f1b18c); return v; }
    static const Vec3& Max() { static Vec3 m(3.402823466e+38F, 3.402823466e+38F, 3.402823466e+38F); return m; }
};

struct Member48 {
    Member48();   // 0xbd31a0
    ~Member48();
    char pad[0x30];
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
    char pad_38[0x48 - 0x38];
};
}
namespace sr {
struct Bot_Aim : gaia::State {
    Member48 field_48;
    Vec3 field_78;
    char pad_84[0x88 - 0x84];
    Vec3 field_88;
    char pad_94[0xa0 - 0x94];
    CritSecs* field_a0;
    float field_a4;
    float field_a8;
    Bot_Aim(int a);
};

// FUNCTION: 008107b0
Bot_Aim::Bot_Aim(int a) : gaia::State(a) {
    field_a4 = 1.0f;
    field_24 = 0;
    field_34 = 0;
    field_a8 = 3.0f;
    field_a0 = new CritSecs;
    field_78 = Vec3::Zero();
    field_2c = 1000.0f;
    field_88 = Vec3::Max();
}
}
