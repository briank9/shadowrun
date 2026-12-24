// STATUS: MATCH
// DOES: [Game modes] Starts the buy time in single player and writes the start of the round to the log.
// NAME: sr::srGameTypeSP::EnterBuyTime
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
extern LogChannel* g_prsCh;   // 0x1959e34

struct Id128 { unsigned __int64 a, b; };

struct NodeList {
  int ReleaseInactive();      // 0x4808c0
  void* GetNthValid(int i);   // 0x480a20
};
struct Group {
  char pad_0[0x1c];
  NodeList list;
};
struct Tree { bool IsAncestorOf(Tree* t); };   // 0x488ca0
extern Tree* g_1957a30;
struct Entity {
  virtual void e00();
  virtual void e01();
  virtual void e02();
  virtual void e03();
  virtual void e04();
  virtual void e05();
  virtual void e06();
  virtual void e07();
  virtual void e08();
  virtual void e09();
  virtual void e0a();
  virtual void e0b();
  virtual void e0c();
  virtual void e0d();
  virtual void e0e();
  virtual void e0f();
  virtual void e10();
  virtual void e11();
  virtual void e12();
  virtual void e13();
  virtual void e14();
  virtual void e15();
  virtual void e16();
  virtual void e17();
  virtual void e18();
  virtual void e19();
  virtual void e1a();
  virtual void e1b();
  virtual void e1c();
  virtual void e1d();
  virtual void e1e();
  virtual void e1f();
  virtual void e20();
  virtual void e21();
  virtual void e22();
  virtual void e23();
  virtual void e24();
  virtual void e25();
  virtual void e26();
  virtual void e27();
  virtual void e28();
  virtual void e29();
  virtual void e2a();
  virtual void e2b();
  virtual void e2c();
  virtual void e2d();
  virtual void e2e();
  virtual void e2f();
  virtual void e30();
  virtual void e31();
  virtual void e32();
  virtual void e33();
  virtual void e34();
  virtual void e35();
  virtual void e36();
  virtual void e37();
  virtual void e38();
  virtual void e39();
  virtual void OnRoundStart();   // +0xe8
  int pad_4;
  Tree* tree;                 // +0x8
  char pad_c[0x224 - 0xc];
  const wchar_t* name;        // +0x224
  int GetCounter(int i);      // 0x77bfb0
};

namespace Adept {
struct GameTypeRounds {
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
  virtual Id128 GetId();        // +0x64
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
  virtual int GroupCount();      // +0xd0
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
  virtual void v40();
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
  virtual void v56();
  virtual void vf57();
  virtual void v58();
  virtual void v59();
  virtual void v5a();
  virtual void v5b();
  virtual void v5c();
  virtual void v5d();
  virtual void v5e();
  virtual void v5f();
  char pad_4[0xc8 - 4];
  int fc8;
  Group* GetGroup(int i);     // 0x4e70e0
};
}

namespace sr {
struct srGameType : Adept::GameTypeRounds {
  virtual void vf57();        // 0x75aa30
};
struct srGameTypeSP : srGameType {
  virtual void vf57();
};

// FUNCTION: 008b8680
void srGameTypeSP::vf57()
{
  srGameType::vf57();
  int n = GroupCount();
  for (int i = 0; i < n; i++) {
    Group* g = GetGroup(i);
    int m = g->list.ReleaseInactive();
    for (int j = 0; j < m; j++) {
      Entity* e = (Entity*)g->list.GetNthValid(j);
      if (e && e->tree->IsAncestorOf(g_1957a30))
        e->OnRoundStart();
      Id128 id = GetId();
      LogChannel* ch = g_prsCh;
      if (!ch) {
        LogLock();
        ch = g_prsCh;
        if (!ch) {
          static LogChannel s_ch(1, "srm:playerroundstart");
          ch = &s_ch;
          g_prsCh = ch;
        }
        LogUnlock();
      }
      if (ch->Enabled()) {
        int r = fc8;
        const wchar_t* nm = e->name;
        Log_FormatMessage(ch, "%S,%d,%0I64x%0I64x,%d", nm, e->GetCounter(0), id.a, id.b, r);
      }
    }
  }
}
}
