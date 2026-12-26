// STATUS: MATCH
// DOES: [Teams] Mission script action that gives characters another team or sets how two teams stand to each other.
// NAME: gaia::Action_Alignment::Execute
struct Cache;
struct Entry {
    virtual void v000();
    virtual void v001();
    virtual void v002();
    virtual void v003();
    virtual void v004();
    virtual void v005();
    virtual void v006();
    virtual void v007();
    virtual void v008();
    virtual void v009();
    virtual void v00a();
    virtual void v00b();
    virtual void v00c();
    virtual void v00d();
    virtual void v00e();
    virtual void v00f();
    virtual void v010();
    virtual void v011();
    virtual void v012();
    virtual void v013();
    virtual void v014();
    virtual void v015();
    virtual void v016();
    virtual void v017();
    virtual void v018();
    virtual void v019();
    virtual void v01a();
    virtual void v01b();
    virtual void v01c();
    virtual void v01d();
    virtual void v01e();
    virtual void v01f();
    virtual void v020();
    virtual void v021();
    virtual void v022();
    virtual void v023();
    virtual void v024();
    virtual void v025();
    virtual void v026();
    virtual void v027();
    virtual void v028();
    virtual void v029();
    virtual void v02a();
    virtual void v02b();
    virtual void v02c();
    virtual void v02d();
    virtual void v02e();
    virtual void v02f();
    virtual void v030();
    virtual void v031();
    virtual void v032();
    virtual void v033();
    virtual void v034();
    virtual void v035();
    virtual void v036();
    virtual void v037();
    virtual void v038();
    virtual void v039();
    virtual void v03a();
    virtual void v03b();
    virtual void v03c();
    virtual void v03d();
    virtual void v03e();
    virtual void v03f(struct Id*);
    virtual void v040();
    virtual void v041();
    virtual void v042();
    virtual void v043();
    virtual void v044();
    virtual void v045();
    virtual void v046();
    virtual void v047();
    virtual void v048();
    virtual void v049();
    virtual void v04a();
    virtual void v04b();
    virtual void v04c();
    virtual void v04d();
    virtual void v04e();
    virtual void v04f();
    virtual void v050();
    virtual void v051();
    virtual void f148();
    virtual void f14c();
    virtual void v150();
    virtual void v154();
    virtual void f158(int);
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

struct Id {
  int v;
  Id* Set(int x);      // 0x4e8df0
};

struct CacheIter {
    Cache* cache;
    int pos;
    CacheIter(Cache* c) : cache(c), pos(0) {}
    void Reset();          // 0x480c70
    Entry* Next();         // 0x480de0
    void Release();        // 0x480d20
};

void Table_SetByKey(int a, int b, int c);   // 0x4ea890

namespace gaia {
struct Action_Migrate {
  bool vf32();             // 0x5b22c0
};
struct Action_Alignment : Action_Migrate {
  char pad_0[0x50];
  bool done;               // +0x50
  char pad_51[7];
  int key;                 // +0x58
  int val;                 // +0x5c
  int mode;                // +0x60
  int extra;               // +0x64
  void Collect(HandleList480fc0* l);   // 0x5b23d0
  bool vf32();
};

// FUNCTION: 005aa0d0
bool Action_Alignment::vf32()
{
  if (!Action_Migrate::vf32()) {
    switch (mode) {
    case 1: {
      HandleList480fc0 l;
      Collect(&l);
      __declspec(align(8)) CacheIter it((Cache*)&l);
      it.Reset();
      for (Entry* e = it.Next(); e != 0; e = it.Next()) {
        it.Release();
        Id id;
        id.Set(key);
        e->v03f(&id);
      }
      break;
    }
    case 2:
      Table_SetByKey(key, val, extra);
      break;
    }
    done = true;
  }
  return true;
}
}
