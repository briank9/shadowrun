// STATUS: MATCH
// DOES: [AI] Tells the AI of all friends which target it has chosen.
// NAME: gaia::MoverAI::TellAlliesAboutTarget
// Class_ProcessDispatch (0x5c2ab0, real size 266): walks the global cache, resolves each entry's handle and, when
// the resolved object's type check passes and it is not this, sends it the shared 0x1a message.
struct Msg {
  int pad0;
  int id;              // +4
  int a;               // +8
  int b;               // +0xc
  unsigned short key;  // +0x10
  void Set(int k, int i, int x, int y) { key = (unsigned short)k; id = i; a = x; b = y; }
};
extern Msg* volatile g_msg;     // 0x1279278

struct Cache2 {
  bool IsTypeTwo(int key);   // 0x4e9f90
};

struct Src {
  char pad_0[0x16c];
  unsigned short key;    // +0x16c
};

struct Actor {
  virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
  virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
  virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();
  virtual void Send(Msg* m);                 // 0x38
  virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
  virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
  virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
  virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
  virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
  virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44();
  virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49();
  virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53(); virtual void s54();
  virtual void s55(); virtual void s56(); virtual void s57(); virtual void s58(); virtual void s59();
  virtual void s60(); virtual void s61(); virtual void s62(); virtual void s63(); virtual void s64();
  virtual void s65(); virtual void s66(); virtual void s67(); virtual void s68(); virtual void s69();
  virtual void s70(); virtual void s71(); virtual void s72(); virtual void s73(); virtual void s74();
  virtual void s75(); virtual void s76(); virtual void s77(); virtual void s78(); virtual void s79();
  virtual void s80(); virtual void s81(); virtual void s82(); virtual void s83(); virtual void s84();
  virtual Cache2* Get154();                  // 0x154 (key or cache)
  void ProcessDispatch(Src* src);
};

struct HandleEntry { Actor* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Actor* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Actor* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Entry {
  char pad_0[0x84];
  unsigned h;          // +0x84
};

struct Cache { int d; };
struct CacheIter {
  Cache* cache;
  int pos;
  CacheIter(Cache* c) : cache(c), pos(0) {}
  void Reset();          // 0x480c70
  Entry* Next();         // 0x480de0
  void Release();        // 0x480d20
};


struct World {
  char pad_0[0x17c];
  Cache cache;           // +0x17c
};
extern World* g_world;   // 0x1279d80

// FUNCTION: 005c2ab0
void Actor::ProcessDispatch(Src* src) {
  Actor* volatile self = this;
  if (src == 0) return;
  __declspec(align(8)) CacheIter it(&g_world->cache);
  it.Reset();
  for (Entry* e = it.Next(); e != 0; e = it.Next()) {
    it.Release();
    Actor* o = Resolve(&g_HandleTable[e->h & 0xffff], e->h);
    if (o != 0) {
      if (o->Get154()->IsTypeTwo((int)self->Get154()) && o != *(Actor* const*)&self) {
        int k = src->key;
        Msg* m = g_msg;
        m->Set(k, 0x1a, 0, 0);
        o->Send(m);
      }
    }
  }
}
