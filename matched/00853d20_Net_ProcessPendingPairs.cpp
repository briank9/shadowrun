// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [AI] Gives two special groups up to two bots each when there is a character to look after, else sends their bots back.
// NAME: AI_FillHelperGroups
#define V4(n) virtual void n##a(); virtual void n##b(); virtual void n##c(); virtual void n##d();
#define V16(n) V4(n##0) V4(n##1) V4(n##2) V4(n##3)

struct Vec3 {
  float x, y, z;
  Vec3() {}
  Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
  static const Vec3& Max() { static Vec3 m(3.402823466e+38F, 3.402823466e+38F, 3.402823466e+38F); return m; }
  bool operator==(const Vec3& o) const { return (double)x == (double)o.x && (double)y == (double)o.y && (double)z == (double)o.z; }
};

struct Agent { char pad_0[0x1d8]; char* p1d8; };

struct Group {
  V16(s0) V16(s1) V16(s2) V16(s3)
  V4(t0) V4(t1) V4(t2) virtual void t3a(); virtual void t3b(); virtual void t3c();
  virtual void Add(Agent* x);          // slot 0x4f
  V16(u5) V16(u6) V16(u7) virtual void u80();
  virtual void GetPos(Vec3* v, void* p, bool* b);   // slot 0x81
  int Count(int a);                   // 0x845eb0
  Agent* Pop(int a);                  // 0x845dc0
  Agent* FindNearest(Vec3* p, int f); // 0x846330
  void SetState(int s);               // 0x847770
  void Reset();                       // 0x846530
};
struct GroupList { Group* GetNth(int i); };  // 0x480a20
struct Obj {
  V16(s0) V16(s1) V16(s2) V16(s3) V16(s4)
  virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53(); virtual void s54();
  virtual int* Get154();            // slot 0x55
  char pad_4[0x8c - 4];
  GroupList groups;
};
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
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

struct Flag { int value; Flag* Set(int v); };     // 0x4e8df0
struct Mgr { int Get(Flag* f); };                 // 0x4cadd0
extern Mgr* g_mgr;

struct Pairs {
  char pad_0[0x40];
  unsigned h;
  void Process(Group* other, int ia, int ib, bool force);
};

// FUNCTION: 00853d20
void Pairs::Process(Group* other, int ia, int ib, bool force)
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  Group* a = o->groups.GetNth(ia);
  Group* b = o->groups.GetNth(ib);
  a->SetState(0xc);
  b->SetState(0xc);
  a->Reset();
  b->Reset();
  Flag f;
  f.Set(*o->Get154() == 0);
  int st = g_mgr->Get(&f);
  if (st < 2 || st == 5 || force) {
    Vec3 v; void* p; bool bb;
    a->GetPos(&v, &p, &bb);
    if (v == Vec3::Max()) {
      while (a->Count(1) > 0)
        { { Agent* x = a->Pop(0); other->Add(x); } }
    } else {
      int n = other->Count(1);
      int m = a->Count(1);
      while (n > 0 && m < 2) {
        m++;
        n--;
        Agent* t = other->FindNearest(&v, 3);
        if (!t) break;
        if (t->p1d8[0x1e3]) break;
        a->Add(t);
      }
    }
    b->GetPos(&v, &p, &bb);
    if (v == Vec3::Max()) {
      while (b->Count(1) > 0)
        { { Agent* x = b->Pop(0); other->Add(x); } }
    } else {
      int n = other->Count(1);
      int m = b->Count(1);
      while (n > 0 && m < 2) {
        m++;
        n--;
        Agent* t = other->FindNearest(&v, 3);
        if (!t) break;
        if (t->p1d8[0x1e3]) break;
        b->Add(t);
      }
    }
  }
}
