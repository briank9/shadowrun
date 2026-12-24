// STATUS: MATCH
// DOES: [Economy] Charges the player the upkeep for all magic, tech and weapons he owns.
// NAME: Player_PayUpkeep
extern void* vt_Identifier;      // 0xf0b568

struct Pair { int lo; int hi; Pair() { lo = 0; hi = 0x80000000; } };
struct IdHead {
  virtual void v0();
  char valid;
  int pad_8[(0x48 - 8) / 4];
  IdHead() { valid = 0; }
};
struct Identifier : Pair, IdHead {
  virtual void v0();
};

struct Key { unsigned a; unsigned b; Key(const Key& o) : a(o.a), b(o.b) {} };
struct KeySlot { Key k; int pad[2]; };
extern Key g_nullKey;

struct Stats {
  int Lookup(int id);            // 0x7fe420
  int FindPair(Key k);           // 0x7fe4a0
};

struct Player;
struct Mgr {
  void Apply(Player* p, int amount, int a, int b, int kind, Identifier* id, int c, int d);  // 0x754680
};
extern Mgr* g_mgr;

struct Player {
  char pad_0[0x2f0];
  char* flagsA;                  // +0x2f0
  char pad_2f4[0x300 - 0x2f4];
  char* flagsB;                  // +0x300
  char pad_304[0x3b0 - 0x304];
  KeySlot keys[4];               // +0x3b0
  void Recalc(Stats* s);
};

// FUNCTION: 00780520
void Player::Recalc(Stats* s)
{
  int sum = 0;
  int i;
  for (i = 0; i < 10; i++) {
    if (flagsA[i])
      sum += s->Lookup(i + 10);
  }
  for (i = 0; i < 9; i++) {
    if (flagsB[i])
      sum += s->Lookup(i);
  }
  KeySlot* k = keys;
  int n = 4;
  do {
    Key key = k->k;
    if (key.a != g_nullKey.a || key.b != g_nullKey.b)
      sum += s->FindPair(key);
    k++;
  } while (--n);
  Identifier id;
  g_mgr->Apply(this, -sum, 0, 0, 0x23, &id, 0, 0);
}
