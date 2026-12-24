// STATUS: MATCH
// DOES: [Player] Takes over from LIVE which achievements the player already has.
// NAME: sr::PlayerAchievements::ReadUnlocked
int __stdcall Ordinal_5021(int a, int b, unsigned v);
struct Hive { void SendTransactionRequest(int x); };   // 0x7c6060
struct Item { int id; char pad_4[0x1c]; unsigned flags; };
struct Sel {
  char pad_0[0x1c];
  unsigned state;          // +0x1c
  char pad_20[0x2d8 - 0x20];
  Item* items;             // +0x2d8
  char pad_2dc[4];
  bool active;             // +0x2e0
  char pad_2e1[3];
  unsigned count;          // +0x2e4
};
extern int g_enabled;
extern Sel* g_sel;
struct Entry { int x; int a; int b; };
struct Owner {
  char pad_0[0x120];
  Hive* hive;              // +0x120
  char pad_124[0x130 - 0x124];
  int mode;                // +0x130
  Entry entries[0x30];     // +0x134
  char pad_x[0x38e - 0x134 - 0x30 * 12];
  bool busy;               // +0x38e
  void Dispatch();
};

// FUNCTION: 00976af0
void Owner::Dispatch() {
  if (g_enabled != 0) {
    Sel* s = g_sel;
    if (s->state < 4 && mode == 0 && s->active) {
      unsigned n = s->count;
      Item* items = s->items;
      busy = true;
      mode = 3;
      for (unsigned k = 0; k < n; ++k) {
        Item* it = &items[k];
        if (it->flags & 0x20000) {
          int i = it->id - 1;
          Entry* e = &entries[i];
          Ordinal_5021(e->a, e->b, 1);
          if (i == 0x2a) hive->SendTransactionRequest(1);
        }
      }
    }
  }
}
