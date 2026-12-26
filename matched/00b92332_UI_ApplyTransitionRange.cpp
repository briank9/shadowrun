// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Plays the frames of a scene for a change of scenes: "TransTo", "TransFrom", "TransBackTo" or "TransBackFrom", also with the number of the other scene.
// NAME: XuiScene_PlayTransition
typedef long HRESULT;
extern const wchar_t g_fmtNum[];                       // 0xf1614c

struct WStr {
  wchar_t* data;
  int cap;
  int len;
  WStr() : data(0), cap(0), len(0) {}
  ~WStr() { ReleaseAndClear3(); }
  void ReleaseAndClear3();                             // 0xb751b5
  bool Append(const wchar_t* s);                       // 0xb9212c
};

void __cdecl Wrap_WStringAppendByte(WStr* buf, const wchar_t* fmt, ...);   // 0xb86eff
HRESULT __stdcall Xui_GetValueByName(void* hObj, const wchar_t* name, int* out);   // 0xb816c7
HRESULT __stdcall Xui_PropagateToChildrenChecked(void* hObj, int a, int b, int c, int d, int e); // 0xb81691

struct TransInfo { int type; int done; };

struct XuiTransElem {
  void* hObj;
  char pad[0x44];
  int from;
  int to;
  HRESULT ApplyTransitionRange(TransInfo* t, int* handled);
};

// FUNCTION: 00b92332
HRESULT XuiTransElem::ApplyTransitionRange(TransInfo* t, int* handled) {
  const wchar_t* startName;
  const wchar_t* endName;
  int id;
  switch (t->type) {
  case 4:
    startName = L"TransBackFrom";
    endName = L"EndTransBackFrom";
    id = to;
    break;
  case 3:
    startName = L"TransBackTo";
    endName = L"EndTransBackTo";
    id = from;
    break;
  case 2:
    startName = L"TransFrom";
    endName = L"EndTransFrom";
    id = from;
    break;
  case 1:
    startName = L"TransTo";
    endName = L"EndTransTo";
    id = to;
    break;
  default:
    goto done;
  }
  int start = -1;
  int end = -1;
  if (id != 0) {
    WStr s1;
    WStr s2;
    if (!s1.Append(startName))
      return 0x8007000e;
    Wrap_WStringAppendByte(&s1, g_fmtNum, id);
    if (!s2.Append(endName))
      return 0x8007000e;
    Wrap_WStringAppendByte(&s2, g_fmtNum, id);
    Xui_GetValueByName(hObj, s1.data, &start);
    Xui_GetValueByName(hObj, s2.data, &end);
  }
  if (id == 0 || start < 0 || end < 0) {
    Xui_GetValueByName(hObj, startName, &start);
    Xui_GetValueByName(hObj, endName, &end);
  }
  // the applied flag is jump-threaded away; it places the fallback call after the epilogue
  bool applied = false;
  if (start >= 0 && end >= 0) {
    *handled = 1;
    HRESULT hr = Xui_PropagateToChildrenChecked(hObj, start, start, end, 1, 0);
    if (hr < 0)
      return hr;
    t->done = 1;
    applied = true;
  }
  if (!applied)
    return Xui_PropagateToChildrenChecked(hObj, 0, 0, -1, 1, 0);
done:
  return 0;
}
