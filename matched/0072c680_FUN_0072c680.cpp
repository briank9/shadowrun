// STATUS: MATCH (unlisted_6553)
// DOES: [Player] Lets the player that belongs to a user leave the match, while the flag at offset 0x10d of the object manager is set.
// stdcall(holder): if the global manager's flag at +0x10d is set, look up the item at holder+0x58 and process it.
struct Item { void Process(); };
struct Mgr {
  char pad_0[0x10d];
  char flag_10d;
  Item* Find(void* key);
};
extern Mgr* g_mgr;
struct Holder { char pad_0[0x58]; };

// FUNCTION: 0072c680
void __stdcall F_0072c680(Holder* h) {
  Mgr* m = g_mgr;
  if (m->flag_10d) {
    Item* it = m->Find(&h->pad_0[0x58]);
    if (it) it->Process();
  }
}
