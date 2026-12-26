// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Plays the part of the visual that fits a checkbox: focus or not, enabled or not, checked or not.
// NAME: XuiCheckbox_UpdateVisualState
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
int __stdcall Xui_IsEnabled(HXUIOBJ h);                                                 // 0xb89365
void __stdcall Submit_ElementEvent(HXUIOBJ h, int v);                                   // 0xb80be9
void __stdcall Set_Vec4ByHandle(HXUIOBJ h, PosInfo* s);                                 // 0xb8a76f

__forceinline void CondSetPos(HXUIOBJ hObj, PosInfo* info, const wchar_t* a, const wchar_t* b,
                              const wchar_t* szMin, const wchar_t* szMax, const wchar_t* altA,
                              const wchar_t* altB) {
  if (!(g_xuiFlags & 2)) {
    int ok;
    if (info->hasAlt) {
      ok = info->altOk;
    } else {
      ok = Wrap_ReleaseGlobalRef() == Xui_GetOwner(hObj);
    }
    if (ok && Xui_SetRangeChecked(hObj, szMin, 0, szMax) >= 0) return;
    if (info->hasAlt && info->altOk == 0) {
      XuiPlayAnim(hObj, altA, altB, 0, 0);
      return;
    }
  }
  XuiPlayAnim(hObj, a, b, 0, 0);
}

struct XuiCheckbox {
  unsigned char m_flags;
  void DispatchNormalCheck(HXUIOBJ hObj, PosInfo* s);
};

// FUNCTION: 00b8ad29
void XuiCheckbox::DispatchNormalCheck(HXUIOBJ hObj, PosInfo* s) {
  int child = 0;
  XuiGetChild(hObj, &child);
  if (child == 0)
    return;
  int v;
  if (s->byHandle != 0)
    v = s->value;
  else
    v = XuiFindSlot(hObj);
  int enabled = Xui_IsEnabled(Xui_GetOwner(hObj));
  if (m_flags & 2) {
  if (v != 0) {
    if (s->byHandle != 0 && Getter_HasPositiveCount()) {
      if (enabled)
        XuiPlayAnim(hObj, L"InitFocusCheck", L"EndInitFocusCheck", 0, 0);
      else
        XuiPlayAnim(hObj, L"InitFocusCheckDisable", L"EndInitFocusCheckDisable", 0, 0);
    } else if (enabled) {
      CondSetPos(hObj, s, L"FocusCheck", L"EndFocusCheck", L"FocusCheckHover", L"EndFocusCheckHover",
                 L"FocusCheckKillHover", L"EndFocusCheckKillHover");
    } else {
      XuiPlayAnim(hObj, L"FocusCheckDisable", L"EndFocusCheckDisable", 0, 0);
    }
  } else {
    if (enabled)
      CondSetPos(hObj, s, L"NormalCheck", L"EndNormalCheck", L"NormalCheckHover", L"EndNormalCheckHover",
                 L"NormalCheckKillHover", L"EndNormalCheckKillHover");
    else
      XuiPlayAnim(hObj, L"NormalCheckDisable", L"EndNormalCheckDisable", 0, 0);
  }
  } else {
    if (s->byHandle != 0)
      Submit_ElementEvent(hObj, s->value);
    else
      Set_Vec4ByHandle(hObj, s);
  }
}
