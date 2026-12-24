// STATUS: MATCH
// DOES: [AI] Probably: returns the master of the target when the target is a summoned or AI-controlled one.
// NAME: sr::State_Panic::GetTargetMaster
#define V1(n) virtual void n();
#define V10(n) V1(n##0) V1(n##1) V1(n##2) V1(n##3) V1(n##4) V1(n##5) V1(n##6) V1(n##7) V1(n##8) V1(n##9)
#define V50(n) V10(n##0) V10(n##1) V10(n##2) V10(n##3) V10(n##4)

struct Target { char pad_0[0x1c]; unsigned h; };
struct Info { char pad_0[0x4a]; unsigned short key; };
struct Obj2 { char pad_0[0x180]; Info* info; };
struct Node { char pad_0[8]; struct Tree* tree; };
struct Tree { bool IsAncestorOf(Tree* p); };
struct Entry { char pad_0[0x84]; struct Tbl2 { Node* GetValueByWordKey2(); } t; };
struct Finder { int v; Entry* GetEntryField4(unsigned short k); };
extern Tree* DAT_01279d84;

struct Bot {
  V50(a) V50(b) V50(c)
  virtual Target* GetTarget();   // +0x258
  void* FindByTypeKey(Node* n, int z);
};

struct HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline void* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  void* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct State {
  char pad_0[0x20];
  unsigned h;   // +0x20
  void* GetValidTargetIfAllowed();
};

// FUNCTION: 008210c0
void* State::GetValidTargetIfAllowed()
{
  Bot* b = (Bot*)Resolve(&g_HandleTable[h & 0xffff], h);
  Target* t = b->GetTarget();
  if (t == 0) return 0;
  unsigned th = t->h;
  Obj2* o = (Obj2*)Resolve(&g_HandleTable[th & 0xffff], th);
  if (o == 0) return 0;
  Finder f; f.v = 0;
  Entry* en = f.GetEntryField4(o->info->key);
  if (en == 0) return 0;
  Node* n = en->t.GetValueByWordKey2();
  Tree* g = DAT_01279d84;
  if (!n->tree->IsAncestorOf(g)) return 0;
  return b->FindByTypeKey(n, 0);
}
