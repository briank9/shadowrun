// STATUS: MATCH
// DOES: [Menus] Handles the buttons of the audio settings.
// NAME: CSettings_Audio::OnPress
typedef struct _XUIOBJ* HXUIOBJ;
void XuiSound_LoadBack();
void Xui_PlaySoundAccept();
long __stdcall Com_CreateInstanceOut(HXUIOBJ h, HXUIOBJ* out);
void Settings_Store(int size, void* data, int tag, unsigned index);

struct Profile { char pad[0x20]; unsigned m_index; };
extern Profile* g_profile;

struct CSRLogo {
  char pad_0[0xc];
  HXUIOBJ m_back;
  char pad_10[8];
  HXUIOBJ m_xButton;
  int vf03(HXUIOBJ hObj, int a, int* handled);
};

struct CSettings_Audio : CSRLogo {
  char pad_1c[0x54 - 0x1c];
  HXUIOBJ m_54, m_58, m_5c, m_60, m_64;
  char m_68[4];
  HXUIOBJ m_6c[4];
  HXUIOBJ m_7c[4];
  HXUIOBJ m_8c[4];
  HXUIOBJ m_9c[4];
  HXUIOBJ m_ac[4];
  bool m_bc;
  int vf03(HXUIOBJ hObj, int a, int* handled);
};

// FUNCTION: 004339d0
int CSettings_Audio::vf03(HXUIOBJ hObj, int a, int* handled)
{
  int r = 1;
  if (hObj == m_back)
    XuiSound_LoadBack();
  else
    Xui_PlaySoundAccept();
  if (hObj == m_back && g_profile->m_index < 4) {
    unsigned i = g_profile->m_index;
    HXUIOBJ t = 0;
    Com_CreateInstanceOut(m_54, &t);
    m_6c[i] = t;
    Com_CreateInstanceOut(m_58, &t);
    m_7c[i] = t;
    Com_CreateInstanceOut(m_5c, &t);
    m_8c[i] = t;
    Com_CreateInstanceOut(m_60, &t);
    m_9c[i] = t;
    Com_CreateInstanceOut(m_64, &t);
    m_ac[i] = t;
    Settings_Store(0x14, m_68, 0x54, i);
  }
  if (hObj == m_xButton) {
    m_bc = true;
    *handled = r;
    r = 0;
  } else if (*handled == 0)
    CSRLogo::vf03(hObj, a, handled);
  return r;
}
