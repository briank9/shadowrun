// STATUS: MATCH
// DOES: [Menus] Changes the brightness when its slider in the video settings is moved.
// NAME: CSettings_Video::OnSliderChanged
// CSettings_Video::vf0B: when the message comes from the slider control (+0x54), read its value, store the
// resulting scale (value*4+256)/256 at +0x70 and post update message 0x15; otherwise pass to CSRLogo.
long __stdcall Xui_GetSliderValue(int hObj, int* out);
void __cdecl Ui_PostTimed(int msg, void* target, int delay, int owner);
struct CSRLogo {
  char pad_0[0x2c];
  int m_hOwner;                                        // +0x2c
  int vf0B(unsigned id, int a, int* handled);
};
struct CSettings_Video : CSRLogo {
  char pad_30[0x54 - 0x30];
  int m_hSlider;                                       // +0x54
  char pad_58[0x6c - 0x58];
  int m_timer;                                         // +0x6c
  float m_scale;                                       // +0x70
  int vf0B(unsigned id, int a, int* handled);
};

// FUNCTION: 00434200
int CSettings_Video::vf0B(unsigned id, int a, int* handled) {
  int r = 1;
  if (id == (unsigned)m_hSlider) {
    int v = 0;
    Xui_GetSliderValue(m_hSlider, &v);
    v = v * 4 + 0x100;
    m_scale = (float)v * 0.00390625;
    Ui_PostTimed(0x15, &m_timer, 0x28, m_hOwner);
    *handled = 1;
    r = 0;
  } else if (*handled == 0) CSRLogo::vf0B(id, a, handled);
  return r;
}
