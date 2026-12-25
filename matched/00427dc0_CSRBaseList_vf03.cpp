// STATUS: MATCH
// NAME: CSRBaseList::OnSelectionChanged
// DOES: [Menus] Plays the sound for a newly chosen entry when the selection of a list changes and menu sounds are on.
// CSRBaseList::vf03: virtual thiscall taking 3 unused stack args (ret 0xc). If the global flag at 0x10ef760 is set,
// calls the cdecl Wrap_IfAudioEnabled with the wide string "XuiSoundHighlight"; always returns 0.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
extern char g_audioHighlightEnabled;   // 0x010ef760
void Wrap_IfAudioEnabled(const wchar_t* name);

struct CSRBaseList {
  virtual int vf03(int a, int b, int c);
};

// FUNCTION: 00427dc0
int CSRBaseList::vf03(int a, int b, int c) {
  if (g_audioHighlightEnabled != 0) {
    Wrap_IfAudioEnabled(L"XuiSoundHighlight");
  }
  return 0;
}
