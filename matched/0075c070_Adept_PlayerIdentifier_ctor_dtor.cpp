// STATUS: MATCH
// DOES: [Economy] Pays the prize for damage at the end of a round, shared by the damage each player did.
// NAME: sr::srGameType::PayDamageRewards
#include <math.h>
#pragma intrinsic(fabs)
struct Pair { int lo; int hi; Pair() { lo = 0; hi = 0x80000000; } };
struct IdHead {
  virtual void v0();
  char valid;
  char pad_5[0x48 - 5];
  IdHead() { valid = 0; }
};
struct Identifier : Pair, IdHead {
  virtual void v0();
  void Set(const Identifier& id) { const Pair* p = &id; lo = p->lo; hi = p->hi; valid = 0; }
  bool Same(const Identifier& id) const { const Pair* p = &id; return lo == p->lo && hi == p->hi; }
};

struct Node {
  Node* next;
  Node* prev;
  float w;
  int pad_c;
  Identifier id;
};

struct It { Node* p; It(Node* x) : p(x) {} };

struct Player {
  char pad_0[0x1f4];
  Node* head;                                     // +0x1f4
  float SumWeights();                             // 0x783a10
  void Adjust(int amount, int reason, int a8);    // 0x780610
};

struct PlayerList {
  int Count();                                    // 0x4808c0
  Player* Get(int i);                             // 0x480a20
};

struct Team {
  char pad_0[0x1c];
  PlayerList players;                             // +0x1c
};

extern const float g_eps;                         // 0xf1b174

struct Srm {
  char pad_0[0x17c];
  int pool;                                       // +0x180
  char pad_184[0x19c - 0x184];
  int round;                                      // +0x19c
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
  virtual int TeamCount();                        // +0xd0
  Team* GetTeam(int i);                           // 0x4e70e0
  void Forward(Player* p, int a2, int a3, bool a4, int a5, Identifier* id, int a7, int a8);   // 0x754680
  void Distribute();
};

// FUNCTION: 0075c070
void Srm::Distribute()
{
  int nt = TeamCount();
  for (int t = 0; t < nt; t++) {
    Team* tm = GetTeam(t);
    float total = 0.0f;
    int np = tm->players.Count();
    int i;
    for (i = 0; i < np; i++) {
      Player* p = tm->players.Get(i);
      if (p)
        total += p->SumWeights();
    }
    if (!(fabsf(total) <= g_eps)) {
      for (i = 0; i < np; i++) {
        Player* p = tm->players.Get(i);
        if (!p)
          continue;
        Node* end; *(Node* volatile*)&end = p->head;
        while (true) {
          Identifier id;
          bool found = false;
          float sum = 0.0f;
          for (Node* n = p->head->next; n != end; n = n->next) {
            Node& item = *n;
            if (item.w != 0.0f) {
              if (!found) {
                found = true;
                id.Set(item.id);
              }
              if (id.Same(item.id)) {
                sum = item.w + sum;
                item.w = 0.0f;
              }
            }
          }
          if (!found)
            break;
          float ratio = sum / total;
          int v = (int)((float)pool * ratio + 0.5);
          
          int r = v % round;
          int adj;
          if ((float)r < (float)round * 0.5)
            adj = -r;
          else
            adj = round - r;
          Forward(p, adj + v, 0, true, 0x10, &id, 0, (int)(ratio * 100.0));
          p->Adjust(0, 0x25, (int)sum);
        }
      }
    }
  }
}
