// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Player] Works out which characters the player sees: tests one after the other with rays from the camera and updates its notes.
// NAME: sr::srPlayer::UpdateSeenCharacters
#define _SECURE_SCL 0
#define protected public
#include <vector>
#undef protected
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_heap;

struct Obj;
struct __declspec(align(8)) HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* ResolvePre(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}
__forceinline Obj* ResolveMid0(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  Obj* r = 0;
  if (a == b) r = e.obj;
  return r;
}
__forceinline Obj* ResolveMid(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Vec3 {
  float x, y, z;
  Vec3() {}
  Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
  Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
};
struct Matrix {
  Vec3 x, y, z, origin;
  Matrix() {}
  Matrix(const Matrix& o) : x(o.x), y(o.y), z(o.z), origin(o.origin) {}
  void CopyFrom(const void* block);   // 0x514b80
};
struct __declspec(align(16)) Transform {
  int pad[0x90 / 4];
  void InitIdentity();                                  // 0x5f8db0
  Transform() { InitIdentity(); }
  void Init(const Matrix& m, const Vec3& p);            // 0x5f9870
  bool CheckClearance(float r, float h);                // 0x5f97a0
  bool CheckSlope(int a, int b);                        // 0x5f8eb0
};
struct Xform { int pad_0[0x24 / 4]; Vec3 pos; };

struct Tree { bool IsAncestorOf(void* other); };
struct Mul { Xform* Multiply(Matrix* out); };           // 0x528510
struct SlotD { int d; Mul* Get(); };                           // 0x6a4fd0
struct Sub60 { unsigned h; Obj* Get(); };                           // 0x4ce200
struct Flags { bool Check(void* t); };                  // 0x4e9f30
struct Tbl { int pad_0[0x10 / 4]; unsigned short id; };
struct SubA0 { Tbl* Get(); };                           // 0x5bb620

struct Entry {
  char a;
  char b;
  char c;
  char d;
  unsigned handle;
  double time;
  int pad_10[(0x20 - 0x10) / 4];
  struct Blk { void Assign(const Transform& t); } blk;  // 0x5d0a40
  int pad_21[(0xb0 - 0x24) / 4];
  double dist;
  double markTime;
};

#define V8(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3(); virtual void n##4(); virtual void n##5(); virtual void n##6(); virtual void n##7();
struct Obj {
  V8(a) V8(b) V8(c) V8(d) V8(e) V8(f) V8(g) V8(h) V8(i)
  virtual void j0();
  virtual Xform* GetXform(Obj* id);   // 0x124
  unsigned handle;
  Tree* tree8;
  int pad_c[(0x60 - 0xc) / 4];
  Sub60 f60;
  int pad_64[(0x80 - 0x64) / 4];
  Flags f80;
  int pad_84[(0xa0 - 0x84) / 4];
  SubA0 fa0;
  int pad_a4[(0x100 - 0xa4) / 4];
  unsigned h100;
  int pad_104[(0x494 - 0x104) / 4];
  int mode;                           // 0x494
  int pad_498[(0x4e8 - 0x498) / 4];
  SlotD s4e8;
  int pad_4ec[(0x510 - 0x4ec) / 4];
  SlotD s510;
  SlotD s514;
  int pad_518[(0xf98 - 0x518) / 4];
  int ff98;
  void SetIndex(int i);               // 0x966050
  int Chain(Obj* o);                  // 0x5293e0
  void GetPos(Vec3* out);             // 0x7ab420
  void CopyPos(Matrix* out);          // 0x7af4c0
  Obj* ResolveOrCreate();             // 0x8f6910
  Tree* Tr() { return *(Tree**)((char*)this + 8); }
};

inline bool InTree(Obj* o, void* r) { return o->Tr()->IsAncestorOf(r); }
struct ISvc {
  V8(a) V8(b) V8(c) V8(d) V8(e) V8(f) V8(g) V8(h) V8(i) V8(j) V8(k) V8(l) V8(m) V8(n)
  V8(o) V8(p) V8(q) V8(r) V8(s)
  virtual void t0(); virtual void t1(); virtual void t2(); virtual void t3();
  virtual bool Accept(void* key);   // 0x270
  int pad4;
  Tree* tree;
};
extern ISvc* g_svc;
extern void* g_root;
extern void* g_root2;

struct LockInfo { int a; int b; int c; int d; };
struct Mgr {
  void ClearIfMatchId(int id);                                           // 0x584e10
  int Lookup(int id, LockInfo* info);                                    // 0x585340
  __declspec(noalias) int Enqueue(int k, unsigned short id, Vec3* a, Vec3* b, int h, int z);  // 0x584d00
};
extern Mgr* g_mgr;
struct Clock { int pad_0[0x30 / 4]; double now; };
extern Clock* g_clock;
struct Target;
struct Target { int pad_0[0x90 / 4]; };
struct HRef { unsigned h; Obj* Lookup(); };   // 0x74c0d0
struct TObj { Target* Resolve(); }; // 0x4dbae0

#define PV(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3();
struct PlayerVt {
  PV(a) PV(b) PV(c) PV(d)
  virtual void f0(); virtual void f1(); virtual void f2();
  virtual bool IsLocal();      // 0x4c
  PV(g) PV(h) PV(i)
  virtual bool IsRemote();     // 0x80
  PV(n) PV(o) PV(p) PV(q) PV(r) PV(s) PV(t) PV(u)
  virtual void w0(); virtual void w1(); virtual void w2();
  virtual int Get110();        // 0x110
  virtual float Radius();      // 0x114
  virtual float Height();      // 0x118
};
namespace sr {
struct srPlayer : PlayerVt {
  int pad_4[3];
  int f10;
  int pad_14[(0x108 - 0x14) / 4];
  int f108;
  int pad_10c;
  TObj* f110;
  int pad_114[2];
  unsigned h11c;
  int pad_120[2];
  int f128;
  int pad_12c[(0x2b8 - 0x12c) / 4];
  double f2b8;
  int pad_2c0;
  int slot;            // 0x2c4
  int pad_2c8;
  unsigned slotId;     // 0x2cc
  std::vector<Entry*> entries;   // 0x2d0
  int pad_2e0;
  HRef ref;            // 0x2e4
  bool IsX();                      // 0x77e2a0
  void UpdateSpawn(Obj* o);        // 0x77eef0
  void UpdateConn(Obj* o);         // 0x77f150
  void vf43();
};
}

__forceinline void MarkEntry(Entry** p, double now) {
  char old = (*p)->a;
  (*p)->a = 1;
  (*p)->time = now;
  if (!old)
    (*p)->markTime = now;
}

namespace sr {
// FUNCTION: 00782f80
void srPlayer::vf43()
{
  Obj* owner = ResolveMid(&g_HandleTable[h11c & 0xffff], h11c);
  if (IsX()) {
    Obj* r = ref.Lookup();
    if (!r)
      return;
    owner = r->ResolveOrCreate();
  }
  if (!owner)
    return;
  Tbl* tbl = owner->fa0.Get();
  if (!tbl)
    return;
  double best = (double)3.402823466e+38f;
  double now = g_clock->now;
  bool flag = false;
  std::vector<Entry*>::iterator it = entries.begin();
  while (it != entries.end()) {
    const unsigned& h = (*it)->handle;
    Obj* o = ResolvePre(&g_HandleTable[h & 0xffff], h);
    if (!o) {
      Mem_FreeOrRelease(*it, g_heap);
      it = entries.erase(it);
    } else {
      if (((*it)->a || (*it)->c) && o->f80.Check(&f128))
        flag = true;
      ++it;
    }
  }
  if (IsLocal() || !IsRemote()) {
    UpdateSpawn(owner);
    if (!flag && now > f2b8 + 8.0) {
      if (owner->mode == 3)
        owner->SetIndex(2);
    } else if (owner->mode == 2) {
      owner->SetIndex(3);
    }
  }
  Entry** e = entries._Mylast;
  Entry** sel = e;
  if (slot != -1) {
    for (Entry** p = entries._Myfirst; p != e; ++p)
      if ((*p)->handle == slotId) {
        sel = p;
        break;
      }
    if (sel == e) {
      g_mgr->ClearIfMatchId(slot);
      slot = -1;
    }
  }
  if (slot == -1) {
    for (Entry** p = entries._Myfirst; p != e; ++p) {
      Entry* en = *p;
      if (en->dist < best) {
        best = en->dist;
        sel = p;
      }
      if (now - en->time > 4.0) {
        en->b = 0;
        en->c = 0;
        en->a = 0;
      }
    }
  }
  if (sel == e)
    goto done;
  if (slot == -1) {
    Matrix m;
    Target* tg;
    if (f108 > 0 && (tg = f110->Resolve()) != 0 && owner->ff98 == 4)
      m.CopyFrom((char*)tg + 0x90);
    else
      owner->CopyPos(&m);
    Matrix m2(m);
    const unsigned& h = (*sel)->handle;
    Obj* o = ResolvePre(&g_HandleTable[h & 0xffff], h);
    Xform* x = o->GetXform(ResolveMid(&g_HandleTable[o->f60.h & 0xffff], o->f60.h));
    Vec3 pos(x->pos);
    Transform t;
    t.Init(m2, pos);
    (*sel)->dist = now;
    (*sel)->blk.Assign(t);
    float hgt = Height();
    float rad = Radius();
    bool ok;
    if (hgt > 0.0f)
      ok = t.CheckClearance(rad, hgt);
    else
      ok = t.CheckSlope(Get110(), Get110());
    if (ok) {
      Xform* x2 = owner->GetXform(owner->f60.Get());
      Transform t2;
      t2.Init(*(Matrix*)x2, pos);
      ok = t2.CheckSlope(Get110(), Get110());
    }
    if (!ok && !IsX())
      goto done;
    if (g_svc->tree->IsAncestorOf(g_root) && g_svc->Accept(&f10)) {
      (*sel)->c = 1;
      (*sel)->time = now;
    }
    if (!owner->Chain(o))
      goto done;
    Vec3 tmp;
    owner->GetPos(&tmp);
    Vec3 a(tmp);
    o->GetPos(&tmp);
    Vec3 pts[5];
    pts[0] = tmp;
    Matrix b1, b2, b3, b4;
    Mul* mm = o->s4e8.Get();
    pts[1] = mm ? mm->Multiply(&b1)->pos : o->GetXform(o->f60.Get())->pos;
    mm = o->s4e8.Get();
    if (mm) pts[2] = mm->Multiply(&b2)->pos; else pts[2] = pts[1];
    mm = o->s510.Get();
    if (mm) pts[3] = mm->Multiply(&b3)->pos; else pts[3] = pts[1];
    mm = o->s514.Get();
    if (mm) pts[4] = mm->Multiply(&b4)->pos; else pts[4] = pts[1];
    unsigned short hid = (unsigned short)o->handle;
    unsigned short tid = tbl->id;
    slot = g_mgr->Enqueue(1, tid, &a, pts, hid, 0);
    slotId = o->handle;
  } else {
    LockInfo info;
    info.b = 0;
    switch (g_mgr->Lookup(slot, &info)) {
    case 0:
      slot = -1;
      if (info.a > 2)
        goto done;
      break;
    case 1:
      slot = -1;
      break;
    case 3:
      slot = -1;
    default:
      goto done;
    }
    MarkEntry(sel, now);
    goto done;
  }
done:
  UpdateConn(owner);
  {
    Obj* p = ResolveMid(&g_HandleTable[ref.h & 0xffff], ref.h);
    if (p) {
      volatile HandleEntry* qe = &g_HandleTable[p->h100 & 0xffff];
      Obj* qo = qe->obj; unsigned qt = qe->tag;
      volatile HandleEntry e2;
      e2.obj = qo;
      unsigned qh = p->h100;
      e2.tag = qt;
      unsigned __int64 qa = e2.tag;
      unsigned __int64 qb = qh;
      Obj* q;
      if (qa == qb && (q = e2.obj) != 0 && q->tree8->IsAncestorOf(g_root2)) {
        Entry** end = entries._Mylast;
        for (Entry** it2 = entries._Myfirst; it2 != end; ++it2) {
          const unsigned& h = (*it2)->handle;
          if (ResolvePre(&g_HandleTable[h & 0xffff], h) == ((HandleEntry&)e2).obj)
            MarkEntry(it2, now);
        }
      }
    }
  }
}
}
