// STATUS: MATCH
// DOES: [Menus] Reacts when an object of a screen gets the focus: shows its help text and plays the sound.
// NAME: CXUIBaseScene::OnSetFocus
extern char g_audioHighlightEnabled;   // 0x010ef760
void Wrap_IfAudioEnabled(const wchar_t* name);

void* __stdcall Parse_ReadUintOrZero(void* obj);
void* __stdcall Class_LookupFieldIfNonNull(const wchar_t* name);
int __stdcall Tree_HasAncestor(void* cls, void* base);
int __stdcall Xui_GetPropertyDword(void* obj, unsigned int* out);
int __stdcall Xui_SetRangeChecked(void* obj, unsigned int a, unsigned int b, unsigned int c);

struct CSRLogo {
  int pad_04[2];
  void* xboxBackButton;    // +0x0c
  void* xboxSelectButton;  // +0x10
  void* xboxPartyButton;   // +0x14
  void* xboxXButton;       // +0x18
  void* txtHelp;           // +0x1c
  void* txtHelp1;          // +0x20
  int pad_24[4];
  unsigned char dirty;     // +0x34
  char pad_35[0x17];
  void* focused;           // +0x4c
  bool special;            // +0x50
  virtual int vf00();
  virtual int vf01();
  virtual int vf02();
  virtual int vf03();
  virtual int vf04(void* hObj, void* pNotify, int* bHandled);
};

static inline bool IsA(void* cls, const wchar_t* name)
{
  return Tree_HasAncestor(cls, Class_LookupFieldIfNonNull(name)) != 0;
}

// FUNCTION: 00427860
int CSRLogo::vf04(void* hObj, void* pNotify, int* bHandled)
{
  void* cls = Parse_ReadUintOrZero(hObj);
  if (IsA(cls, L"XuiButton") || IsA(cls, L"XuiCheckbox") || IsA(cls, L"XuiListItem") ||
      IsA(cls, L"XuiScrollEnd") || IsA(cls, L"XuiSlider")) {
    if (g_audioHighlightEnabled != 0) {
      Wrap_IfAudioEnabled(L"XuiSoundHighlight");
    }
  }
  unsigned int v;
  Xui_GetPropertyDword(hObj, &v);
  if (txtHelp && Xui_SetRangeChecked(txtHelp, v, v, v))
    dirty = 1;
  if (txtHelp1 && Xui_SetRangeChecked(txtHelp1, v, v, v))
    dirty = 1;
  if (hObj == xboxPartyButton || hObj == xboxXButton || hObj == xboxSelectButton || hObj == xboxBackButton) {
    special = true;
    *bHandled = 1;
    return 0;
  }
  focused = hObj;
  *bHandled = 1;
  return 0;
}
