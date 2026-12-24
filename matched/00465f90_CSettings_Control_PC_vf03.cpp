// STATUS: MATCH
// DOES: [Menus] Handles the buttons of the PC controls screen: tabs, save, defaults and the start of a key change.
// NAME: CSettings_Control_PC::OnPress
struct XStr { int f0, f4, len; };
int __stdcall Xui_PropagateToChildren(int scene, int a, int b, int c, int d, int e);   // 0xb81691
int __stdcall Xui_GetChildHandle(int obj, int* out);                                 // 0xb82e9b
int __stdcall Xui_QueryStringProperty(int obj, XStr** out);                          // 0xb8163b
int __stdcall Xui_SetRange(int obj, const wchar_t* a, const wchar_t* b, const wchar_t* c); // 0xb82f00
void __cdecl Ui_SetValueByHandle(int h, const wchar_t* s);   // 0x45f7f0
void __cdecl Wrap_ForwardTypedHeaderToWalk(int h);            // 0x45f830

struct CSRLogo {
  int vptr;
  int scene;                 // +0x4
  int pad_8;
  int backButton;            // +0xc
  int pad_10[3];
  int txtHelp;               // +0x1c
  void PlaySoundAccept();    // 0x4277d0
  void Reset(int v);         // 0x427780
  int vf03(int id, int a, int* h);   // 0x4285b0
};

struct BindEntry {
  int handle;
  int pad_4[4];
  int vals[4];               // +0x14
  int f24;                   // +0x24
};

struct CSettings_Control_PC : CSRLogo {
  char pad_20[0x178 - 0x20];
  int btn178;                // +0x178
  int btn17c;                // +0x17c
  char pad_180[0x19c - 0x180];
  int idx19c[4];             // +0x19c
  int btn1ac[4];             // +0x1ac
  int sel;                   // +0x1bc
  int pad_1c0;
  BindEntry* begin;          // +0x1c4
  BindEntry* end;            // +0x1c8
  char pad_1cc[0x1ec - 0x1cc];
  int f1ec;
  int f1f0;
  int pad_1f4;
  int f1f8;
  int f1fc;
  int pad_200;
  int f204;
  bool f208;
  void f4641f0();
  void f465c20(int v);
  void f45fb70();
  int vf03(int id, int a, int* h);
};

// FUNCTION: 00465f90
int CSettings_Control_PC::vf03(int id, int a, int* h)
{
  PlaySoundAccept();
  if (id == backButton) {
    Reset(0xff);
    *h = 1;
  }
  if (id == btn17c) {
    f4641f0();
    Reset(0xff);
    *h = 1;
  } else if (id == btn178) {
    f465c20(1);
    f208 = true;
    *h = 1;
  } else {
    *h = 0;
    for (int i = 0; i < 4; i++) {
      if (id == btn1ac[i]) {
        int v = idx19c[i];
        if (v != -1) Xui_PropagateToChildren(scene, v, v, v + 1, 1, 1);
        sel = i;
        f208 = true;
        goto found;
      }
    }
    for (BindEntry* e = begin; e != end; e++) {
      if (id == e->handle) {
        Ui_SetValueByHandle(id, L"Edit_");
        Wrap_ForwardTypedHeaderToWalk(id);
        int child;
        Xui_GetChildHandle(txtHelp, &child);
        XStr* s;
        Xui_QueryStringProperty(child, &s);
        int n = s->len;
        Xui_SetRange(txtHelp, L"btn_Edit", L"btn_Edit", L"btn_Edit");
        f1ec = e->vals[sel];
        f1f0 = 1;
        f1f8 = id;
        f1fc = e->f24;
        f204 = *(volatile int*)&n;
found:
        *h = 1;
        break;
      }
    }
  }
  f45fb70();
  if (*h == 0) return CSRLogo::vf03(id, a, h);
  return 0;
}
