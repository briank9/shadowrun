// STATUS: MATCH
// DOES: [Magic] Mission script action for magic: lets the chosen characters use a magic, if needed at a given place, or changes which slot it is bound to.
// NAME: sr::Action_Magic::Execute
struct Obj;
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

struct Tree { bool IsAncestorOf(void* t); };
extern void* g_treeA;
extern void* g_treeB;

struct Ctl {
  void Clear(int a);          // 0x77cec0
  void Send(int m, int a);    // 0x77ce80
};
struct CtlTable { Ctl* Get(); };   // 0x71eac0
struct Hold { char pad[0x10]; unsigned h; };
__forceinline Obj* ResolveP(const Hold* p) {
  volatile HandleEntry* q = &g_HandleTable[p->h & 0xffff];
  Obj* o = q->obj; unsigned t = q->tag;
  unsigned hh = p->h;
  __declspec(align(8)) volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}
struct Vec3 {
  float x, y, z;
  Vec3(const Vec3& v) : x(v.x), y(v.y), z(v.z) {}
  Vec3& operator=(const Vec3& v) { x = v.x; y = v.y; z = v.z; return *this; }
  static const Vec3& Max();                              // 0x5a3f30
};
struct __declspec(align(16)) Transform {
  Vec3 axes[3];
  Vec3 pos;
  void CopyPosition(Vec3& v) const { v.x = pos.x; v.y = pos.y; v.z = pos.z; }
};
struct Context { void* Resolve(); };                     // 0x4807b0
struct Owner { char pad_0[0x70]; Context ctx; };
struct Name {
  char data[0x2c];
  bool IsBlank();                                        // 0x466dc0
  Transform AveragePosition(void* ctx);                  // 0x5f5a20
};
struct Target {
  char pad_0[8]; Tree* tree; char pad_c[0xf90 - 0xc]; CtlTable ctl;
  void SetA(int a, const Vec3& pos);   // 0x7d8810
  void SetB(int a);   // 0x7d87c0
};
struct Entry { char pad_0[8]; Tree* tree; char pad_c[0x1d8 - 0xc]; Hold* hold; };
struct Node;
struct HandleList480fc0 {
  int al;
  Node* head;
  int size;
  int link;
  Node* Buynode();   // 0x46c750
  HandleList480fc0() { head = Buynode(); size = 0; link = -1; }
  ~HandleList480fc0();          // 0x480fc0
};
struct CacheIter {
  HandleList480fc0* cache;
  int pos;
  CacheIter(HandleList480fc0* c) : cache(c), pos(0) {}
  void Reset();          // 0x480c70
  Entry* Next();         // 0x480de0
  void Release();        // 0x480d20
};

namespace Adept { struct AIInterface { void vf33(); char pad[0x50]; }; }


namespace sr {
struct Action_Magic : Adept::AIInterface {
  bool done;
  Owner* owner;
  int kind;
  int arg;
  Name name;
  int mode;
  void DispatchStateCheck(void* p);   // 0x5b23d0
  void vf33();
};

// FUNCTION: 008267e0
void Action_Magic::vf33()
{
  Adept::AIInterface::vf33();
  if (!done) {
    if (kind == 0) { done = true; return; }
    HandleList480fc0 c;
    DispatchStateCheck(&c);
    CacheIter it(&c);
    it.Reset();
    for (Entry* e = it.Next(); e != 0; e = it.Next()) {
      it.Release();
      if (e->tree->IsAncestorOf(g_treeA)) {
        Target* t = (Target*)ResolveP(e->hold);
        if (t->tree->IsAncestorOf(g_treeB)) {
          switch (kind) {
          case 1: {
            Vec3 pos = Vec3::Max();
            if (!name.IsBlank())
              name.AveragePosition(owner->ctx.Resolve()).CopyPosition(pos);
            t->SetA(arg, pos);
            break;
          }
          case 2: t->SetB(arg); break;
          case 3: {
            Ctl* p = t->ctl.Get();
            if (p != 0) {
              if (mode != 3) p->Send(mode, arg);
              else p->Clear(arg);
            }
            break;
          }
          }
        }
      }
    }
    done = true;
  }
}
}
