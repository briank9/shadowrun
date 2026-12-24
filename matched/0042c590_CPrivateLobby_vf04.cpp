// STATUS: MATCH
// DOES: [Menus] Reacts when an object of the private lobby gets the focus.
// NAME: CPrivateLobby::OnSetFocus
// CPrivateLobby::vf04: when the first arg equals the lobby id at +0x35168, forwards to the base vf04 with a
// global flag cleared for the duration (scope guard local: ctor clears, dtor sets it back), else just forwards.
extern unsigned char g_flag_10ef760;                   // DAT_010ef760

struct FlagGuard {
  FlagGuard() { g_flag_10ef760 = 0; }
  ~FlagGuard() { g_flag_10ef760 = 1; }
};

struct CPublicLobby {
  char pad_0[0x35168];
  unsigned field_35168;
  void vf04(unsigned a, int b, int c);                 // 0x42a140
};

struct CPrivateLobby : CPublicLobby {
  void vf04(unsigned a, int b, int c);
};

// FUNCTION: 0042c590
void CPrivateLobby::vf04(unsigned a, int b, int c) {
  unsigned id = field_35168;
  if (a == id) {
    FlagGuard g;
    CPublicLobby::vf04(a, b, c);
    return;
  }
  CPublicLobby::vf04(a, b, c);
}
