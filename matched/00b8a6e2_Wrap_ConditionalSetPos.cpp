// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Plays the visual of a control between two named frames, or the frames for the mouse where the mouse is on it or has just left it.
// NAME: XuiControl_PlayRangeHover
// Wrap_ConditionalSetPos: unless the global flag forbids it, try to set the range on hObj; otherwise (or on failure)
// fall back to the plain set call with either the primary or the alternate string pair.
struct PosInfo {
  int pad_0[2];
  int hasAlt;                                          // +0x08
  int altOk;                                           // +0x0c
};
extern unsigned char g_xuiFlags;
long __stdcall Str_LookupUnicodeNameTable(int hObj, const wchar_t* a, const wchar_t* b, int c, int d);
int __stdcall Xui_GetOwner(int hObj);
int __stdcall Wrap_ReleaseGlobalRef();
long __stdcall Xui_SetRangeChecked(int hObj, const wchar_t* szMin, const wchar_t* szCur, const wchar_t* szMax);

// FUNCTION: 00b8a6e2
void __stdcall Wrap_ConditionalSetPos(int hObj, PosInfo* info, const wchar_t* a, const wchar_t* b,
                                      const wchar_t* szMin, const wchar_t* szMax, const wchar_t* altA,
                                      const wchar_t* altB, int force) {
  if ((g_xuiFlags & 2) && force == 0) {
    Str_LookupUnicodeNameTable(hObj, a, b, 0, 0);
    return;
  }
  int ok;
  if (info->hasAlt) {
    ok = info->altOk;
  } else {
    int o = Xui_GetOwner(hObj);
    ok = Wrap_ReleaseGlobalRef() == o;
  }
  if (ok && Xui_SetRangeChecked(hObj, szMin, 0, szMax) >= 0) return;
  if (info->hasAlt && info->altOk == 0)
    Str_LookupUnicodeNameTable(hObj, altA, altB, 0, 0);
  else
    Str_LookupUnicodeNameTable(hObj, a, b, 0, 0);
}
