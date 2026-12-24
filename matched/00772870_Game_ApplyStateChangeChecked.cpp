// STATUS: MATCH
// DOES: [AI] Gives the AI an order for the area of the map where it is.
// NAME: AI_SetOrderAtCurrentArea
#define V(n) virtual void v##n();
#define V10(n) V(n##0) V(n##1) V(n##2) V(n##3) V(n##4) V(n##5) V(n##6) V(n##7) V(n##8) V(n##9)
struct Flags { char pad_0[0xb8c]; int slot; void SetBit(int bit, int on); };
struct Resolver { Flags* Resolve(); };
struct Owner { char pad_0[0x10]; Resolver r; };
__forceinline Flags* GetFlags(Owner* o) { return o->r.Resolve(); }
struct Slots { int Find(int idx); };
struct Lookup {
  V10(0) V10(1) V10(2) V10(3) V10(4) V10(5) V(60) V(61) V(62) V(63)
  virtual Slots* GetSlots();   // 0x100
  int Query(int id);
};
struct Sub { int Get(int i); };
struct Game;
struct Table { void Update(int v, Game* g); };
extern Lookup* g_Lookup;
extern Table* g_Table;

struct Game {
  V10(0) V10(1) V10(2) V10(3) V10(4)
  V(50) V(51) V(52) V(53) V(54)
  virtual bool IsA();      // 0xdc
  V(56) V(57) V(58)
  virtual bool IsB();      // 0xec
  V10(6) V10(7)
  V(80) V(81) V(82) V(83) V(84)
  virtual int GetId();     // 0x154
  char pad_4[0x1d4];
  Owner* owner;            // 0x1d8
  char pad_1dc[0x320 - 0x1dc];
  Sub sub;                 // 0x320
  char pad_321[0x328 - 0x321];
  int state;               // 0x328
  void ApplyStateChangeChecked(int v);
};

// FUNCTION: 00772870
void Game::ApplyStateChangeChecked(int v) {
  if (IsB()) return;
  if (IsA()) return;
  Table* t = g_Table;
  if (t == 0) return;
  Lookup* l = g_Lookup;
  if (l->Query(GetId()) == 1) return;
  Flags* f = GetFlags(owner);
  if (f) f->SetBit(9, 1);
  t->Update(v, this);
  state = v;
  if (f) {
    Slots* s = l->GetSlots();
    f->slot = s->Find(sub.Get(0));
  }
}
