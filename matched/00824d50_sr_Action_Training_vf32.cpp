// STATUS: MATCH
// DOES: [AI] Mission script action for training bots: makes the chosen bots run a given behaviour, gives them a place to go to, or takes both back.
// NAME: sr::Action_Training::Execute
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_heap;
inline void StrFree(void* r) { Mem_FreeOrRelease(r, g_heap); }

struct WS {
    char* s;
    WS() : s(0) {}
    ~WS() {
        if (s != 0) {
            if (InterlockedDecrement((long volatile*)(s - 4)) == 0)
                StrFree(s - 4);
        }
    }
};

struct HandleList480fc0 {
  int al;
  void* head;
  int size;
  int fc;
  void* Buynode();     // 0x46c750
  HandleList480fc0() { head = Buynode(); size = 0; fc = -1; }
  ~HandleList480fc0();             // 0x480fc0
};

struct Entry {
  char pad_0[0x40];
  int f40;
  int f44;
  char pad_48[0x78 - 0x48];
  bool b78;
  void Pair(WS& a, WS& b);           // 0x5c9890
  void SetBounds(void* p, int v);    // 0x5c98f0
  void SetTargets(int a, int b);     // 0x5c8700
};

struct CacheIter {
    HandleList480fc0* cache;
    int pos;
    CacheIter(HandleList480fc0* c) : cache(c), pos(0) {}
    void Reset();          // 0x480c70
    Entry* Next();         // 0x480de0
    void Release();        // 0x480d20
};

struct Ctx { int x; int Get(); };          // Get = 0x4807b0
struct Owner { char pad_0[0x70]; Ctx ctx; };

namespace gaia {
struct Action_Migrate {
  virtual void v0();
  char pad_4[0x4c];
  bool done;                  // +0x50
  Owner* owner;               // +0x54
  bool vf32();                // 0x5b22c0
  void DispatchStateCheck(HandleList480fc0* l);   // 0x5b23d0
};
}

namespace sr {
struct Action_Training : gaia::Action_Migrate {
  int mode;                   // +0x58
  char m5c[0x88 - 0x5c];
  int f88;
  int f8c;
  void GetBotName(int id, WS& out);     // 0x824780
  void GetStateName(int id, WS& out);   // 0x824880
  bool vf32();
};

// FUNCTION: 00824d50
bool Action_Training::vf32()
{
  if (!gaia::Action_Migrate::vf32()) {
    HandleList480fc0 l;
    DispatchStateCheck(&l);
    CacheIter it(&l);
    it.Reset();
    for (Entry* e = it.Next(); e != 0; e = it.Next()) {
      it.Release();
      switch (mode) {
      case 1: {
        WS a;
        WS b;
        GetBotName(f88, a);
        GetStateName(f8c, b);
        e->Pair(b, a);
        e->SetBounds(m5c, owner->ctx.Get());
        break;
      }
      case 2:
        e->b78 = false;
        e->f40 = 0;
        e->f44 = 0;
        break;
      case 3: {
        WS a;
        WS b;
        GetBotName(f88, a);
        GetStateName(f8c, b);
        e->Pair(b, a);
        break;
      }
      case 4:
        e->SetTargets(0, 0);
        break;
      case 5:
        e->SetBounds(m5c, owner->ctx.Get());
        break;
      case 6:
        e->SetBounds(0, 0);
        break;
      }
    }
    done = true;
  }
  return true;
}
}
