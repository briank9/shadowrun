// STATUS: MATCH
// DOES: [Menus] Leaves the party or removes a member after the player confirmed it in a message box.
// NAME: CSRPartyScreen::OnMessageBoxReturn
struct SceneManager {
  char pad[0xb4];
  bool flag;
};
extern SceneManager *g_mgr;
void Wrap_ErrCode7();
void Wrap_ErrCode8();
struct CSRNullScreen {
  char pad[0x80];
  void ResetField38(int value);
  int vf0C(int *event, int *handled);
};
struct CSRPartyScreen : CSRNullScreen {
  int state;
  int vf0C(int *event, int *handled);
};

// FUNCTION: 0043d8d0
int CSRPartyScreen::vf0C(int *event, int *handled) {
  if (*event == 1) {
    switch (state) {
    case 2:
      Wrap_ErrCode8();
      *handled = 1;
      break;
    case 4:
      Wrap_ErrCode7();
      g_mgr->flag = true;
      ResetField38(0xff);
      *handled = 1;
      break;
    }
  }
  state = 0;
  if (!*handled)
    CSRNullScreen::vf0C(event, handled);
  return 0;
}
