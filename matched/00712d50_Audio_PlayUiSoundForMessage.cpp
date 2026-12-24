// STATUS: MATCH
// DOES: [Input] Passes a mouse click that arrived in a menu on to the controls of the player (left, right or middle button).
// NAME: Input_ForwardMouseClick
void Lock_Enter();               // 0x631550
void Lock_Leave();               // 0x631560
struct ScopedLock {
  ScopedLock() { Lock_Enter(); }
  ~ScopedLock() { Lock_Leave(); }
};
struct Sounds { void Play(int id); };          // 0x76e680
struct C2 { Sounds* Get(); };                  // 0x712cc0
struct C2Holder { char pad[0x20]; C2 c2; };
struct C1 { C2Holder* Get(); };                // 0x6f8020
struct Ent { char pad[0x2e0]; C1 c1; };
struct Mgr { Ent* FromSlot(unsigned* slot); }; // 0x4eafc0
struct Game { char pad[0x2d0]; unsigned slot; };
extern Mgr* g_mgr;      // 0x1279074
extern Game* g_game;    // 0x1279fd8

// FUNCTION: 00712d50
void Audio_PlayUiSoundForMessage(int msg) {
  ScopedLock lock;
  if (g_mgr && g_game->slot < 4) {
    unsigned slot = g_game->slot;
    Ent* e = g_mgr->FromSlot(&slot);
    if (e) {
      C2Holder* h = e->c1.Get();
      if (h) {
        Sounds* s = h->c2.Get();
        if (s) {
          switch (msg) {
          case 0x201: s->Play(0xb0); break;
          case 0x204: s->Play(0xb2); break;
          case 0x207: s->Play(0xb1); break;
          }
        }
      }
    }
  }
}
