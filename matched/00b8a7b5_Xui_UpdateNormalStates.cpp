// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Plays the part of the visual that fits the state of a control: focus or not, enabled or not, and first focus.
// NAME: XuiControl_UpdateVisual
typedef void* HXUIOBJ;
struct PosInfo { int byHandle; int value; int hasAlt; int altOk; };
extern unsigned char g_xuiFlags;

int __stdcall XuiGetChild(HXUIOBJ h, int* out);                                        // 0xb82e9b
int __stdcall XuiFindSlot(HXUIOBJ h);                                                   // 0xb82cd5
int __stdcall Getter_HasPositiveCount();                                                // 0xb8098e
int __stdcall XuiPlayAnim(HXUIOBJ h, const wchar_t* start, const wchar_t* end, int a, int b); // 0xb82fc7
HXUIOBJ __stdcall Xui_GetOwner(HXUIOBJ h);                                              // 0xb75ba6
HXUIOBJ __stdcall Wrap_ReleaseGlobalRef();                                              // 0xb85ba6
long __stdcall Xui_SetRangeChecked(HXUIOBJ h, const wchar_t* szMin, const wchar_t* szCur, const wchar_t* szMax); // 0xb82f00

__forceinline void CondSetPos(HXUIOBJ hObj, PosInfo* info, const wchar_t* a, const wchar_t* b,
                              const wchar_t* szMin, const wchar_t* szMax, const wchar_t* altA,
                              const wchar_t* altB, int force) {
  if ((g_xuiFlags & 2) && force == 0) {
    XuiPlayAnim(hObj, a, b, 0, 0);
    return;
  }
  int ok;
  if (info->hasAlt) {
    ok = info->altOk;
  } else {
    ok = Wrap_ReleaseGlobalRef() == Xui_GetOwner(hObj);
  }
  if (ok && Xui_SetRangeChecked(hObj, szMin, 0, szMax) >= 0) return;
  if (info->hasAlt && info->altOk == 0)
    XuiPlayAnim(hObj, altA, altB, 0, 0);
  else
    XuiPlayAnim(hObj, a, b, 0, 0);
}

struct XuiButton {
  HXUIOBJ m_hObj;
  int pad_4[3];
  unsigned char m_flags;
  void UpdateNormalStates(PosInfo* s);
};

// FUNCTION: 00b8a7b5
void XuiButton::UpdateNormalStates(PosInfo* s) {
  int child = 0;
  XuiGetChild(m_hObj, &child);
  if (child == 0)
    return;
  int v;
  if (s->byHandle != 0)
    v = s->value;
  else
    v = XuiFindSlot(m_hObj);
  if (v != 0) {
    if (s->byHandle != 0 && Getter_HasPositiveCount()) {
      if (m_flags & 1)
        XuiPlayAnim(m_hObj, L"InitFocus", L"EndInitFocus", 0, 0);
      else
        XuiPlayAnim(m_hObj, L"InitFocusDisable", L"EndInitFocusDisable", 0, 0);
    } else if (m_flags & 1) {
      CondSetPos(m_hObj, s, L"Focus", L"EndFocus", L"FocusHover", L"EndFocusHover", L"FocusKillHover",
                 L"EndFocusKillHover", 0);
    } else {
      XuiPlayAnim(m_hObj, L"FocusDisable", L"EndFocusDisable", 0, 0);
    }
  } else {
    if (m_flags & 1) {
      if (s->byHandle != 0)
        XuiPlayAnim(m_hObj, L"KillFocus", L"EndNormal", 0, 0);
      else
        CondSetPos(m_hObj, s, L"Normal", L"EndNormal", L"NormalHover", L"EndNormalHover", L"NormalKillHover",
                   L"EndNormalKillHover", 0);
    } else {
      XuiPlayAnim(m_hObj, L"NormalDisable", L"EndNormalDisable", 0, 0);
    }
  }
}
