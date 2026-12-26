// STATUS: MATCH
// DOES: [Objects] Mission script action that moves, kills, groups, attaches or animates all chosen objects.
// NAME: sr::Action_Model::Execute
struct Obj;

struct HandleList480fc0 {
  int al;
  void* head;
  int size;
  int fc;
  void* Buynode();     // 0x46c750
  HandleList480fc0() { head = Buynode(); size = 0; fc = -1; }
  ~HandleList480fc0();             // 0x480fc0
};

struct Tree { bool IsAncestorOf(void* g); };   // 0x488ca0
extern void* g_1279d84;

#define V8(a) virtual void a##0(); virtual void a##1(); virtual void a##2(); virtual void a##3(); \
              virtual void a##4(); virtual void a##5(); virtual void a##6(); virtual void a##7();
struct Target {
  V8(a) V8(b)
  virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
  virtual void Reset();                         // +0x54
  void Dispatch(float f);                       // 0x7a96b0
  char pad_4[0xfc];
  int f100;
  int f104;
  char pad_108[0x332 - 0x108];
  char f332;
};

struct HRef { unsigned h; Target* ResolveSelf(); };  // 0x4dbf00
struct Holder { char pad_0[0x10]; HRef ref; };
struct Entry { char pad_0[8]; Tree* tree; char pad_c[0x1d8 - 0xc]; Holder* holder; };

static __forceinline Target* R(Entry* e) { Holder* h = e->holder; return h->ref.ResolveSelf(); }

struct CacheIter {
  HandleList480fc0* list;
  int pos;
  CacheIter(HandleList480fc0* l) : list(l), pos(0) {}
  void Reset();          // 0x480c70
  Entry* Next();         // 0x480de0
  void Release();        // 0x480d20
};

struct Swapper { void Swap(Target* t); };    // 0x4f1940
extern Swapper* g_12790c4;

namespace Adept {
struct AIInterface {
  virtual void v0();
  void Update();              // 0x50afe0 (vf33)
};
}

namespace sr {
struct Action_Model : Adept::AIInterface {
  char pad_4[0x4c];
  bool done;                  // +0x50
  char pad_51[7];
  int mode;                   // +0x58
  int Class_LazyHandleFromLookup();      // 0x5b2470
  Entry* GetEntry();                     // 0x5b24d0
  void DispatchStateCheck(HandleList480fc0* l);      // 0x5b2330
  void DispatchByStateCode(HandleList480fc0* l);     // 0x5b23d0
  void Handle(Entry* e);                 // 0x830fa0
  void Update1(Target* t);               // 0x830e30
  void Notify(Target* t);                // 0x8305f0
  void Path(Target* t);                  // 0x830280
  void Fields(Target* t);                // 0x830730
  void Pair(Target* t);                  // 0x8308c0
  void ResetRender(Target* t);           // 0x82fc50
  void Update();
};

// FUNCTION: 00831040
void Action_Model::Update()
{
  Adept::AIInterface::Update();
  if (!done) {
    if (Class_LazyHandleFromLookup() == 1) {
      Handle(GetEntry());
    } else if (Class_LazyHandleFromLookup() == 0xf) {
      HandleList480fc0 l;
      DispatchStateCheck(&l);
      __declspec(align(8)) CacheIter it(&l);
      it.Reset();
      for (Entry* e = it.Next(); e != 0; e = it.Next()) {
        it.Release();
        Handle(e);
      }
    } else {
      HandleList480fc0 l;
      DispatchByStateCode(&l);
      __declspec(align(8)) CacheIter it(&l);
      it.Reset();
      for (Entry* e = it.Next(); e != 0; e = it.Next()) {
        it.Release();
        if (e->tree->IsAncestorOf(g_1279d84)) {
          switch (mode) {
          case 1: Update1(R(e)); break;
          case 2: g_12790c4->Swap(R(e)); break;
          case 3: Notify(R(e)); break;
          case 10: { Target* t = R(e); t->Dispatch(1.0f); break; }
          case 4: R(e)->Reset(); break;
          case 5: Path(R(e)); break;
          case 6: Fields(R(e)); break;
          case 7: {
            Target* t = R(e);
            t->f100 = 0; t->f104 = 0; t->f332 = 0;
            break;
          }
          case 8: Pair(R(e)); break;
          case 9: ResetRender(R(e)); break;
          }
        }
      }
    }
    done = true;
  }
}
}
