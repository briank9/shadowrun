// STATUS: MATCH
// DOES: [Menus] Plays the sound for a newly chosen entry when menu sounds are switched on.
// Ui_PlayHighlightSoundIfEnabled: if the enable byte is set, calls Wrap_IfAudioEnabled(L"XuiSoundHighlight").
extern char DAT_010ef760;
void __cdecl Wrap_IfAudioEnabled(const wchar_t* name);

// FUNCTION: 004277b0
void Ui_PlayHighlightSoundIfEnabled() {
  if (DAT_010ef760 != 0) {
    Wrap_IfAudioEnabled(L"XuiSoundHighlight");
  }
}
