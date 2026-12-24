// STATUS: MATCH
// DOES: [Menus] Reacts when an object of the public lobby gets the focus.
// NAME: CPublicLobby::OnSetFocus
extern int g_state_109ac48;

struct CLobbyBase {
  char pad_0[0xc];
  unsigned backButton;    // +0xc
  char pad_10[4];
  unsigned partyButton;   // +0x14
  char pad_18[0x3510c - 0x18];
  unsigned btn_3510c;
  unsigned btn_35110;
  unsigned btn_35114;
  unsigned btn_35118;
  unsigned btn_3511c;
  unsigned btn_35120;
  unsigned btn_35124;
  char pad_35128[0x35140 - 0x35128];
  unsigned btn_35140;
  unsigned btn_35144;
  unsigned btn_35148;
  unsigned btn_3514c;
  char pad_35150[0x35184 - 0x35150];
  int field_35184;
  int vf04(unsigned a, int b, int c);   // 0x427860
};

struct CPublicLobby : CLobbyBase {
  __forceinline bool IsBack(unsigned a) {
    return (a == btn_3510c || a == btn_35110 || a == btn_35114 || a == btn_35118 || a == btn_3511c ||
      a == btn_35120 || a == btn_35124 || a == backButton || a == partyButton || a == btn_35140 ||
      a == btn_35144);
  }
  int vf04(unsigned a, int b, int c);
};

// FUNCTION: 0042a140
int CPublicLobby::vf04(unsigned a, int b, int c) {
  int s = g_state_109ac48;
  if (s == 2)
    return 0;
  if (s == 0)
    return 0;
  if (IsBack(a)) {
    field_35184 = 3;
  } else if (a == btn_3514c) {
    field_35184 = 1;
  } else if (a == btn_35148) {
    field_35184 = 2;
  }
  return CLobbyBase::vf04(a, b, c);
}
