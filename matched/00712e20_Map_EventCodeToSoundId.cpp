// STATUS: MATCH
// DOES: [Input] Passes a controller button that arrived in a menu on to the controls of the player.
// NAME: Input_ForwardPadButton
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

// FUNCTION: 00712e20
void Map_EventCodeToSoundId(int msg) {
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
          case 0x5800: s->Play(0xc); break;
          case 0x5801: s->Play(0xd); break;
          case 0x5802: s->Play(0xe); break;
          case 0x5803: s->Play(0xf); break;
          case 0x5804: s->Play(0x10); break;
          case 0x5805: s->Play(0x11); break;
          case 0x5806: s->Play(8); break;
          case 0x5807: s->Play(10); break;
          case 0x5810: s->Play(0x17); break;
          case 0x5811: s->Play(0x16); break;
          case 0x5812: s->Play(0x19); break;
          case 0x5813: s->Play(0x18); break;
          case 0x5814: s->Play(0x12); break;
          case 0x5815: s->Play(0x13); break;
          case 0x5816: s->Play(0x14); break;
          case 0x5817: s->Play(0x15); break;
          }
        }
      }
    }
  }
}
