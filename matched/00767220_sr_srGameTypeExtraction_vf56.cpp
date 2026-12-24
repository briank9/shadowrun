// STATUS: MATCH
// DOES: [Game modes] Prepares a round: puts the artifact and all players into the world and sets the extra lives of the trailing team.
// NAME: sr::srGameTypeExtraction::EnterPrepareRound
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
extern LogChannel* g_rsCh;   // 0x1954178

struct Id128 { unsigned __int64 a, b; };

struct Hd { int a, b; };
struct Holder { char pad[0x278]; Hd h; };
struct Entity;

void OrderFormWeapon_Callback();   // 0x7666d0
struct OrderFormWeapon {
  static void* operator new(unsigned size) {
    void* p = Mem_AllocWithTlsHeap(size, DAT_011e86d8);
    if (p == 0) throw std::bad_alloc();
    return p;
  }
  static void operator delete(void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
  virtual void v00(); virtual void v01(); virtual void Submit();
  int pad[0x6c / 4];
  OrderFormWeapon(Hd* h, int a, int b, int c, int d, void* e, void (*cb)());   // 0x888c50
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
  char pad_290[0x3f0 - 0x290];
  double f3f0;
  bool f3f8;
  char pad_3f9[0x40c - 0x3f9];
  bool f40c;
  char pad_40d[0x448 - 0x40d];
  bool f448;
  Group* GetGroup(int i);            // 0x4e70e0
  Group* FindMax();                  // 0x4e7200
  void Update752f20();               // 0x752f20
  int CountInactive(Group* g);       // 0x75b1a0
  void Flush(int c, Handle h);       // 0x7505d0
};
struct srGameTypeExtraction : srGameType {
  virtual void vf56();
};

// FUNCTION: 00767220
void srGameTypeExtraction::vf56()
{
  srGameType::vf56();
  bool b5 = f5b;
  if (b5) {
    Holder* hd = GetHolder();
    OrderFormWeapon* o = new OrderFormWeapon(&hd->h, 1, 0, 0, 0, this, OrderFormWeapon_Callback);
    o->Submit();
    Update752f20();
  }
  f3f8 = false;
  f40c = false;
  f3f0 = 9999999.0;
  f448 = false;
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
          int a, b;
          if (f270) {
            a = best->f58;
            b = g->f58;
          } else {
            a = bv;
            b = g->f54;
          }
          a -= b;
          int d = a / 2;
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
done:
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
