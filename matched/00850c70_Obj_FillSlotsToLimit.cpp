// STATUS: MATCH
// DOES: [AI] Fills the first group of a defending team up to half of the bots.
// NAME: sr::teame_ctfDefend::FillFirstGroup
#define V4(n) virtual void n##a(); virtual void n##b(); virtual void n##c(); virtual void n##d();
#define V16(n) V4(n##0) V4(n##1) V4(n##2) V4(n##3)
struct Group {
  V16(s0) V16(s1) V16(s2) V16(s3)
  V4(t0) V4(t1) V4(t2) virtual void t3a(); virtual void t3b(); virtual void t3c();
  virtual void Add(int x);          // slot 0x4f
  int CountNotMatching(int a);      // 0x845eb0
  int FindNearest(void* p, int f);  // 0x846330
};
struct GroupList { Group* GetNth(int i); };  // 0x480a20
struct Obj {
  V16(s0) V16(s1) V16(s2) V16(s3) V16(s4) V16(s5) V16(s6) V16(s7)
  virtual bool Get200();            // slot 0x80
  int CountByFlags(int a, int b);   // 0x843de0
  char pad_4[0x8c - 4];
  GroupList groups;
};
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o; unsigned hh = h; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Ai {
  char pad_0[0x40];
  unsigned h;
  char pad_44[0x90 - 0x44];
  int f90;
  void BuildCandidateSet();         // 0x8507b0
  void FillSlotsToLimit();
};

// FUNCTION: 00850c70
void Ai::FillSlotsToLimit()
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  Group* a = o->groups.GetNth(0);
  Group* b = o->groups.GetNth(2);
  int n = o->CountByFlags(1, 1);
  int lim = (int)((float)n * 0.5 + 0.5);
  if (lim < 2) lim = 2;
  if (lim > n) lim = n;
  while (a->CountNotMatching(1) < lim && b->CountNotMatching(1) > 0) {
    int x = b->FindNearest(&f90, 1);
    if (!x) break;
    a->Add(x);
  }
  if (!o->Get200() && o->CountByFlags(1, 1) > 2)
    BuildCandidateSet();
}
