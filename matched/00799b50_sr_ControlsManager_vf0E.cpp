// STATUS: MATCH
// DOES: [Input] Reads the input of a player for this frame: the F keys, Escape for the pause menu, the button that shows the match statistics while held, and all buttons of the control layout.
// NAME: sr::ControlsManager::Update
template<class T> inline T J_(T x){ return x ? x : x; }
struct Obj;
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return ((HandleEntry&)e).obj;
  return 0;
}

struct V {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual int State();
};

struct Obj {
  virtual void v00();
  char pad_4[0x100 - 4];
  unsigned user;          // 0x100
  char pad_104[0x11c - 0x104];
  unsigned h11c;          // 0x11c
  char pad_120[0x780 - 0x120];
  char b780;
  void ResolveAndCall(int i);              // 0x7c5200
  bool Check(int a, int b, int c);         // 0x7c4cf0
  void ResetState();                       // 0x7c5440
};
struct Target {
  virtual void t00(); virtual void t01(); virtual void t02(); virtual void t03(); virtual void t04(); virtual void t05(); 
  virtual void t06(); virtual void t07(); virtual void t08(); virtual void t09(); virtual void t0a(); virtual void t0b(); 
  virtual void t0c(); virtual void t0d(); virtual void t0e(); virtual void t0f(); virtual void t10(); virtual void t11(); 
  virtual void t12(); virtual void t13(); virtual void t14(); virtual void t15(); virtual void t16(); virtual void t17(); 
  virtual void t18(); virtual void t19(); virtual void t1a(); virtual void t1b(); virtual void t1c(); virtual void t1d(); 
  virtual void t1e(); virtual void t1f(); virtual void t20(); virtual void t21(); virtual void t22(); virtual void t23(); 
  virtual void t24(); virtual void t25(); virtual void t26(); virtual void t27(); virtual void t28(); virtual void t29(); 
  virtual void t2a(); virtual void t2b(); virtual void t2c(); virtual void t2d(); virtual void t2e(); virtual void t2f(); 
  virtual void t30(); virtual void t31(); virtual void t32(); virtual void t33(); virtual void t34(); virtual void t35(); 
  virtual void t36(); virtual void t37(); virtual void t38(); virtual void t39(); virtual void t3a(); virtual void t3b(); 
  virtual void t3c(); virtual void t3d(); virtual void t3e(); virtual void t3f(); virtual void t40(); virtual void t41(); 
  virtual void t42(); virtual void t43(); virtual void t44(); virtual void t45(); virtual void t46(); virtual void t47(); 
  virtual void t48(); virtual void t49(); virtual void t4a(); virtual void t4b(); virtual void t4c(); virtual void t4d(); 
  virtual void t4e(); virtual void t4f(); virtual void t50(); virtual void t51(); virtual void t52(); virtual void t53(); 
  virtual void t54(); virtual void t55(); virtual void t56(); virtual void t57(); virtual void t58(); virtual void t59(); 
  virtual void t5a(); virtual void t5b(); virtual void t5c(); virtual void t5d(); virtual void t5e(); virtual void t5f(); 
  virtual void t60(); virtual void t61(); virtual void t62(); virtual void t63(); virtual void t64(); virtual void t65(); 
  virtual void t66(); virtual void t67(); virtual void t68(); virtual void t69(); virtual void t6a(); virtual void t6b(); 
  virtual void t6c(); virtual void t6d(); virtual void t6e(); virtual void t6f(); virtual void t70(); virtual void t71(); 
  virtual void t72(); virtual void t73(); virtual void t74(); virtual void t75(); virtual void t76(); virtual void t77(); 
  virtual void t78(); virtual void t79(); virtual void t7a(); virtual void t7b(); virtual void t7c(); virtual void t7d(); 
  virtual void t7e(); virtual void t7f(); virtual void t80(); virtual void t81(); virtual void t82(); virtual void t83(); 
  virtual void t84(); virtual void t85(); virtual void t86(); virtual void t87(); virtual void t88(); virtual void t89(); 
  virtual void t8a(); virtual void t8b(); virtual void t8c(); virtual void t8d(); virtual void t8e(); virtual void t8f(); 
  virtual void t90(); 
  virtual void Refresh();   // 0x244
};
struct Gate {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
  virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
  virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
  virtual void v20(); virtual void v21(); virtual void v22();
  virtual bool Busy();          // 0x8c
  virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
  virtual void v28(); virtual void v29(); virtual void v2a(); virtual void v2b();
  virtual void Set(int v);      // 0xb0
  char pad_4[0x59 - 4];
  char b59;
  char pad_5a[0x38c - 0x5a];
  char b38c;
  char b38d;
};
extern Gate* DAT_0127905c;
struct Session {
  bool IsReady();          // 0x7340c0
  bool Flag();             // 0x7340f0
  bool IsLastLocal();      // 0x734be0
  void CancelBanks(int);   // 0x736320
};
extern Session* g_session;   // 0x194352c
struct World {
  char pad[0x1c];
  int count;
  bool IsActive();         // 0x70c650
};
extern World* g_world;       // 0x1277b7c
struct CacheEntry;
struct Cache { CacheEntry* GetOrCreate(const unsigned* idx); };   // 0x737990
extern Cache g_cache;             // 0x01953dcc
extern void* g_players[];         // 0x0153cdc0

struct Mapper {
  bool Map(int a);   // 0x76ae50
};
struct Prof {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void Apply(void* m, bool b, int a4, int ac, float x);   // 0x40
  __forceinline void ApplyW(void* m, bool b, int a4, int ac, float x) { Apply(m, b, a4, ac, x); }
};
struct PHandle {
  unsigned h;
  Prof* Get();   // 0x712cc0
};

namespace sr {
struct ControlsManager {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d();
  virtual void vf0E(float x, float y);
  virtual void v0f(); virtual void v10(); virtual void v11();
  virtual void Bind(int key, float a, float b, int c, int d, int e);   // 0x48
  virtual void Idle(float x);                                          // 0x4c
  char pad_4[0xc];
  unsigned handle;      // 0x10
  char pad_14[8];
  float f1c;            // 0x1c
  PHandle prof;         // 0x20
  char pad_24[8];
  V* in[13];            // 0x2c..0x5c
  char pad_60[0xa4 - 0x60];
  int fa4;
  int pad_a8;
  int fac;
  char pad_b0[0xdc - 0xb0];
  float fdc;
  float fe0;
  char pad_e4[0xed - 0xe4];
  char bed;
  char pad_ee[0x1a8 - 0xee];
  char b1a8;
  char pad_1a9[0x1b8 - 0x1a9];
  char b1b8;
};

// FUNCTION: 00799b50
void ControlsManager::vf0E(float x, float y) {
  bool active = g_world->IsActive();
  Obj* o = Resolve(&g_HandleTable[handle & 0xffff], handle);
  unsigned user = o->user;
  if (g_players[user] != 0) g_cache.GetOrCreate(&user);
  double a = f1c;
  Gate* g = DAT_0127905c;
  V* v0 = in[0];
  f1c = (float)(a + y); fdc = y; fe0 = x;
  int s0 = v0->State();
  int s1 = in[1]->State();
  int s2 = in[2]->State();
  int s3 = in[3]->State();
  int s4 = in[4]->State();
  int s5 = in[5]->State();
  int s6 = in[6]->State();
  int s7 = in[7]->State();
  int s8 = in[8]->State();
  int s9 = in[9]->State();
  int s10 = in[10]->State();
  int s11 = in[11]->State();
  if (s0 == 2) o->ResolveAndCall(1);
  if (s1 == 2) o->ResolveAndCall(2);
  if (s2 == 2) o->ResolveAndCall(3);
  if (s3 == 2) o->ResolveAndCall(4);
  if (s4 == 2) o->ResolveAndCall(5);
  if (s5 == 2) o->ResolveAndCall(6);
  if (s6 == 2) o->ResolveAndCall(7);
  if (s7 == 2) o->ResolveAndCall(8);
  if (s8 == 2) o->ResolveAndCall(9);
  if (s9 == 2) o->ResolveAndCall(10);
  if (s10 == 2) o->ResolveAndCall(11);
  if (s11 == 2) o->ResolveAndCall(12);
  bed = 0;
  bool flag = false;
  b1b8 = g_session->IsLastLocal();
  if (DAT_0127905c) {
    Gate* p = DAT_0127905c;
    Mapper* mp = (Mapper*)prof.Get();
    flag = mp->Map(0x5a);
    if (flag && !p->b38c && !p->b38d && p->b59 && !p->Busy()) p->Set(1);
    else if (!flag && p->b38c && g_session->IsReady()) p->Set(0);
    else if (p->b38c && (!p->b59 || p->Busy()) && g_session->IsReady()) p->Set(0);
    else if (!flag) {
      if (p->b38c && !g_session->Flag()) p->Set(0);
      else if (!p->b38c && !p->b38d && g_session->IsReady()) g_session->CancelBanks(0);
    }
  }
  if (!b1b8 && in[12]->State() == 2) {
    Bind(0x52, 0.0f, 0.0f, 2, 1, 0);
    Bind(0x50, 0.0f, 0.0f, 2, 1, 0);
  }
  if (bed || b1b8 || o->Check(0, 0, 0) || flag) {
    Target* t = (Target*)Resolve(&g_HandleTable[o->h11c & 0xffff], o->h11c);
    if (t) t->Refresh();
  }
  if (b1a8) { Idle(x); return; }
  if (g && g_world->count <= 0) {
    Prof* pr = prof.Get(); bool na = !active; pr->Apply(this, J_(na), fa4, fac, x);
  }
  if (g_world->count <= 0) {
    o->ResetState();
    o->b780 = 0;
  }
}
}
