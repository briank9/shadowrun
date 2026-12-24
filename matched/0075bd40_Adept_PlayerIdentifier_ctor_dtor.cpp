// STATUS: MATCH
// DOES: [Economy] Shares the prize for the artifact among the players by how long each one carried it.
// NAME: sr::srGameType::PayCarryRewards
extern void* vt_Identifier;      // 0xf0b568

struct Pair { int lo; int hi; Pair() { lo = 0; hi = 0x80000000; } };
struct IdHead {
  virtual void v0();
  char valid;
  char pad_8[0x48 - 8];
  IdHead() { valid = 0; }
};
struct Identifier : Pair, IdHead {
  virtual void v0();
  Identifier& operator=(const Identifier& o) { lo = o.lo; hi = o.hi; valid = 0; return *this; }
};
inline const Pair* AsPair(const Identifier* p) { return p; }

struct Node {
  Node* next;
  int pad_4;
  double value;
  Identifier id;
};

template<class T> __forceinline T Tn(T x) { return x ? x : x; }
__forceinline void Acc(double& s, double& v) { s = v + s; v = 0.0; }
struct Hnd { int v; Hnd* Set(int x); };   // 0x4e8df0
struct TypeCache { bool IsEntryTypeTwo(const Hnd* h); };   // 0x4e9f90

struct Entity {
  char pad_0[0x128];
  TypeCache cache;              // +0x128
  char pad_12c[0x1e8 - 0x12c];
  Node* head;                   // +0x1e8
  Node* First() { return head->next; }
  Node* Head() { return head; }
  double SumDoubleField();      // 0x7839d0
};

struct NodeList {
  int ReleaseInactive();      // 0x4808c0
  Entity* GetNthValid(int i); // 0x480a20
};
struct Group {
  char pad_0[0x1c];
  NodeList list;
  char pad_20[0x2c - 0x20];
  int team;
};

namespace Adept {
struct PlayerIdentifier {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
  virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
  virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
  virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
  virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
  virtual void v28(); virtual void v29(); virtual void v2a(); virtual void v2b();
  virtual void v2c(); virtual void v2d(); virtual void v2e(); virtual void v2f();
  virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33();
  virtual int GroupCount();
  char pad_4[0x174 - 4];
  int scoreB;                   // +0x174
  int scoreA;                   // +0x178
  char pad_17c[0x19c - 0x17c];
  int modulus;                  // +0x19c
  Group* GetGroup(int i);       // 0x4e70e0
  void Apply(Entity* e, int amount, int a, int b, int kind, Identifier* id, int c, int d);  // 0x754680
  void Distribute(int* h);
};
}

// FUNCTION: 0075bd40
void Adept::PlayerIdentifier::Distribute(int* h)
{
  double totals[2];
  totals[0] = 0.0;
  totals[1] = 0.0;
  int n = GroupCount();
  for (int i = 0; i < n; i++) {
    Group* g = GetGroup(i);
    int team = g->team;
    NodeList* l = &g->list;
    int cnt = l->ReleaseInactive();
    for (int j = 0; j < cnt; j++) {
      Entity* e = l->GetNthValid(j);
      if (e)
        totals[team] += e->SumDoubleField();
    }
  }
  int a = scoreA;
  int b = scoreB;
  for (int i = 0; i < n; i++) {
    Group* g = GetGroup(i);
    double total = totals[g->team];
    if (total != 0.0) {
      int cnt = g->list.ReleaseInactive();
      for (int j = 0; j < cnt; j++) {
        Entity* e = g->list.GetNthValid(j);
        if (e) {
          Node* head = e->head;
          for (;;) {
            Identifier id;
            bool found = false;
            double sum = 0.0;
            for (Node* nd = Tn(e->head)->next; nd != head; nd = nd->next) {
              if (nd->value != 0.0) {
                if (!found) {
                  found = true;
                  const Pair* p = AsPair(&nd->id);
                  id.lo = p->lo;
                  id.hi = p->hi;
                  id.valid = 0;
                }
                const Pair* q = AsPair(&nd->id);
                if (id.lo == q->lo && id.hi == q->hi) {
                  Acc(sum, nd->value);
                }
              }
            }
            if (!found)
              break;
            float frac = (float)(sum / total);
            Hnd hh;
            hh.Set(*h);
            int kind, v;
            if (e->cache.IsEntryTypeTwo(&hh)) {
              v = (int)((float)b * frac + 0.5);
              kind = 0xd;
            } else {
              v = (int)((float)a * frac + 0.5);
              kind = 0xe;
            }
            int r = v % modulus;
            int adj;
            if ((float)r < (float)modulus * 0.5)
              adj = -r;
            else
              adj = modulus - r;
            Apply(e, adj + v, 0, 1, kind, &id, 0, (int)(frac * 100.0));
          }
        }
      }
    }
  }
}
