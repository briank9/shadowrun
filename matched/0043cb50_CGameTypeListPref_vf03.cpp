// STATUS: MATCH
// NAME: CGameTypeListPref::OnSelectionChanged
// DOES: [Menus] Shows the help text of the chosen game type in the public match preferences.
// CGameTypeListPref::vf03: virtual thiscall (ret 0xc, 3 stack args; only the middle one is used). Calls
// ShowGameTypeHelp(this->field_08, *b) on the global object at 0x011e4828, returns 0.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
struct GameTypeHelpOwner {
  void ShowGameTypeHelp(int a, int b);
};

extern GameTypeHelpOwner* g_gameTypeHelpOwner;   // 0x011e4828

struct CGameTypeListPref {
  char pad_4[0x4];
  int field_08;
  virtual int vf03(int a, const int* b, int c);
};

// FUNCTION: 0043cb50
int CGameTypeListPref::vf03(int a, const int* b, int c) {
  g_gameTypeHelpOwner->ShowGameTypeHelp(field_08, *b);
  return 0;
}
