// STATUS: MATCH
// DOES: [Game modes] Prepares a round: puts the flag and all players into the world and sets the extra lives of the trailing team.
// NAME: sr::srGameTypeCTF::EnterPrepareRound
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

struct LogCfg { char pad_0[9]; char a, b, c; char pad_c[0x6c - 0xc]; int level; };
struct LogChannel {
  LogCfg* cfg;
  int level;
  int f8;
  LogChannel(int on, const char* name);   // 0x473140
  bool Enabled() { return (cfg->a || cfg->b || cfg->c) && level >= cfg->level; }
};
void LogLock();     // 0x471d60
void LogUnlock();   // 0x471d80
void Log_FormatMessage(LogChannel* ch, const char* fmt, ...);   // 0x472900
extern LogChannel* g_rsCh;   // 0x1954190

struct Id128 { unsigned __int64 a, b; };

extern const float g_zero;     // 0xf1b18c
extern const float g_one;      // 0xf1b190


struct Vec3 { float x, y, z; };
struct __declspec(align(16)) Xform {
    float m[9];
    Vec3 p;
    __forceinline Xform(const Vec3& v) {
        m[0] = g_one; m[1] = g_zero; m[2] = g_zero;
        m[3] = g_zero; m[4] = g_one; m[5] = g_zero;
        m[6] = g_zero; m[7] = g_zero; m[8] = g_one;
        p.x = v.x; p.y = v.y; p.z = v.z;
    }
};

struct Hd { int a, b; };
struct Holder { char pad[0x240]; Hd h; char pad248[8]; Vec3 pos; };
struct Scene { char pad[0x158]; int f158; };
extern Scene* g_scene;  // 0x1279074

void OrderForm_Callback();   // 0x768af0
struct OrderForm {
  static void* operator new(unsigned size) {
    void* p = Mem_AllocWithTlsHeap(size, DAT_011e86d8);
    if (p == 0) throw std::bad_alloc();
    return p;
  }
  static void operator delete(void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
  virtual void v00(); virtual void v01(); virtual void Submit();
  int pad[0x6c / 4];
  OrderForm(Hd* h, int a, int b, Xform* x, int d, void* e, void (*cb)());   // 0x888c50
};

struct NodeEnt { void Update(); };   // 0x782710
struct NodeList {
  int ReleaseInactive();      // 0x4808c0
  NodeEnt* GetNthValid(int i);  // 0x480a20
};
struct Handle { int v; Handle(int x); Handle(const Handle& o) : v(o.v) {} };   // 0x4e8df0
struct Group {
  char pad_0[0x1c];
  NodeList list;
  char pad_1d[0x2c - 0x1d];
  int h;             // +0x2c
  char pad_30[0x54 - 0x30];
  int f54;
  int f58;
};

namespace sr {
struct srGameType {
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v0a();
    virtual void v0b();
    virtual void v0c();
    virtual void v0d();
    virtual void v0e();
    virtual void v0f();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual Id128 GetId();
    virtual void v1a();
    virtual void v1b();
    virtual void v1c();
    virtual void v1d();
    virtual void v1e();
    virtual void v1f();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v2a();
    virtual void v2b();
    virtual void v2c();
    virtual void v2d();
    virtual void v2e();
    virtual void v2f();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual int GroupCount();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v3a();
    virtual void v3b();
    virtual void v3c();
    virtual void v3d();
    virtual void v3e();
    virtual void v3f();
    virtual Holder* GetHolder();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v4a();
    virtual void v4b();
    virtual void v4c();
    virtual void v4d();
    virtual void v4e();
    virtual void v4f();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void vf56();
    virtual void v57();
    virtual void v58();
    virtual void v59();
    virtual void v5a();
    virtual void v5b();
    virtual void v5c();
    virtual void v5d();
    virtual void v5e();
    virtual void v5f();
    virtual void v60();
    virtual void v61();
    virtual void v62();
    virtual void v63();
    virtual void v64();
    virtual void v65();
    virtual void v66();
    virtual void v67();
    virtual void v68();
    virtual void v69();
    virtual void v6a();
    virtual void v6b();
    virtual void v6c();
    virtual void v6d();
    virtual void v6e();
    virtual void v6f();
    virtual void v70();
    virtual void v71();
    virtual void v72();
    virtual void v73();
    virtual void v74();
    virtual void v75();
    virtual void v76();
    virtual void v77();
    virtual void v78();
    virtual void v79();
    virtual void v7a();
    virtual void v7b();
    virtual void v7c();
    virtual void v7d();
    virtual void v7e();
    virtual void v7f();
    virtual void v80();
    virtual void v81();
    virtual void v82();
    virtual void v83();
    virtual void v84();
    virtual void v85();
    virtual void v86();
    virtual void v87();
    virtual void v88();
    virtual void v89();
    virtual void v8a();
    virtual void v8b();
    virtual void v8c();
    virtual void Notify(int d, Group* g);
  char pad_4[0x5b - 8];
  bool f5b;
  char pad_5c[0xc8 - 0x5c];
  int fc8;
  char pad_cc[0x270 - 0xcc];
  bool f270;
  float arr[5];      // +0x274
  char pad_288[0x28c - 0x288];
  int f28c;
  char pad_290[0x3e8 - 0x290];
  double f3e8;
  bool f3f0, f3f1;
  char pad_3f2[0x400 - 0x3f2];
  bool f400, f401, f402;
  char pad_403[2];
  bool f405;
  char pad_406[0x424 - 0x406];
  bool f424, f425;
  char pad_426[0x42c - 0x426];
  int f42c;
  char pad_430[0x440 - 0x430];
  double f440;
  void UpdateEntities();             // 0x768100
  Group* GetGroup(int i);            // 0x4e70e0
  Group* FindMax();                  // 0x4e7200
  void Update752f20();               // 0x752f20
  int CountInactive(Group* g);       // 0x75b1a0
  void Flush(int c, Handle h);       // 0x7505d0
};
struct srGameTypeCTF : srGameType {
  virtual void vf56();
};

// FUNCTION: 007692b0
void srGameTypeCTF::vf56()
{
  srGameType::vf56();
  bool b5 = f5b;
  f400 = false;
  f401 = false;
  f402 = false;
  f424 = false;
  f425 = false;
  f42c = 0;
  f440 = 0.0;
  f405 = false;
  if (b5) {
    Holder* hd = GetHolder();
    g_scene->f158 = 0;
    Xform x(hd->pos);
    OrderForm* o = new OrderForm(&hd->h, 1, 0, &x, 0, this, OrderForm_Callback);
    o->Submit();
    Update752f20();
  }
  f3f0 = false;
  f3f1 = false;
  f3e8 = 9999999.0;
  int n = GroupCount();
  for (int i = 0; i < n; i++) {
    Group* g = GetGroup(i);
    int m = g->list.ReleaseInactive();
    for (int j = 0; j < m; j++) {
      NodeEnt* e = g->list.GetNthValid(j);
      if (e)
        e->Update();
    }
  }
  if (f5b && fc8 > 0) {
    if (f28c == 0)
      Notify(0, 0);
    Group* best = FindMax();
    if (best != 0) {
      int bv = best->f54;
      int cnt = GroupCount();
      for (int i = 0; i < cnt; i++) {
        Group* g = GetGroup(i);
        if (g->f54 < bv) {
          int d = f270 ? best->f58 - g->f58 : bv - g->f54;
          if (f28c != 0)
            Notify(d, g);
          if (d <= 0)
            goto fail;
          d = d - 1;
          if (d > 4)
            d = 4;
          int c = (int)((float)CountInactive(best) * arr[d]);
          if (c > CountInactive(g))
            c = CountInactive(g);
          // Existing group handles are passed as one raw word at this call site.
          typedef void (srGameType::*FlushInt)(int, int);
          (this->*reinterpret_cast<FlushInt>(&srGameType::Flush))(c, g->h);
          break;
        }
      }
    } else {
fail:
      Flush(0, Handle(0xff));
    }
  }
  UpdateEntities();
  Id128 id = GetId();
  LogChannel* ch = g_rsCh;
  if (!ch) {
    LogLock();
    ch = g_rsCh;
    if (!ch) {
      static LogChannel s_ch(1, "srm:roundstart");
      ch = &s_ch;
      g_rsCh = ch;
    }
    LogUnlock();
  }
  if (ch->Enabled())
    Log_FormatMessage(ch, "%0I64x%0I64x,%d", id.a, id.b, fc8);
}
}
