// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Plays the part of the visual that fits a scroll arrow: "ScrollMore", "Scrolling" and similar.
// NAME: XuiScrollEnd_PlayState
typedef void* HXUIOBJ;

int __stdcall XuiGetChild(HXUIOBJ h, int* out);                                        // 0xb82e9b
HXUIOBJ __stdcall XuiGetParent(HXUIOBJ h);                                              // 0xb75ba6
int __stdcall XuiIsEnabled(HXUIOBJ h);                                                  // 0xb89365
int __stdcall XuiPlayAnim(HXUIOBJ h, const wchar_t* start, const wchar_t* end, int a, int b); // 0xb82fc7
int __stdcall XuiResetScene(HXUIOBJ h);                                                 // 0xb80bab
int __stdcall XuiConditionalSetPos(HXUIOBJ h, int p, const wchar_t* a, const wchar_t* b, const wchar_t* c,
                                   const wchar_t* d, const wchar_t* e, const wchar_t* f, int g); // 0xb8a6e2

struct ScrollCtl {
  HXUIOBJ m_hObj;
  void PlayScrollAnimation(int p, int state);
};

// FUNCTION: 00b8c381
void ScrollCtl::PlayScrollAnimation(int p, int state) {
  int child = 0;
  XuiGetChild(m_hObj, &child);
  if (child == 0)
    return;
  int enabled = XuiIsEnabled(XuiGetParent(m_hObj));
  switch (state) {
  case 0:
    XuiResetScene(m_hObj);
    break;
  case 1:
    if (enabled)
      XuiConditionalSetPos(m_hObj, p, L"ScrollMore", L"EndScrollMore", L"ScrollMoreHover",
                           L"EndScrollMoreHover", L"ScrollMoreKillHover", L"EndScrollMoreKillHover", 1);
    else
      XuiPlayAnim(m_hObj, L"ScrollMoreDisable", L"EndScrollMoreDisable", 0, 0);
    break;
  case 2:
    if (enabled)
      XuiPlayAnim(m_hObj, L"Scrolling", L"EndScrolling", 0, 0);
    break;
  }
}
