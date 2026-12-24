// STATUS: MATCH
// DOES: [Menus] Handles the buttons of the video settings.
// NAME: CSettings_Video::OnPress
#include <string.h>
#pragma intrinsic(memset)
struct TaggedRec {
    int kind; int tag; int z8; int count; void* ptr;
};
extern void __cdecl Rec_Fill(void* p, int zero, int n);
static __declspec(noinline) void Rec_Init(TaggedRec* r, int t) { memset(r, 0, 0x14); r->kind = 0x14; r->tag = t; }
static __declspec(noinline) void SetPtr(TaggedRec* r, void* p, int n) {
    r->ptr = p;
    Rec_Fill(p, 0, n);
    r->count = n;
}
struct Data_0 {
    int f0;
    int f4;
};
static __declspec(noinline) void Helper_0(TaggedRec* self, Data_0* p) {
    Rec_Init(self, 0x7d7);
    SetPtr(self, p, 0x8);
}
int __stdcall Send(int h, TaggedRec* m);
static __declspec(noinline) int Wrap_ReadOutViaHandleC(int h, int* out) {
    TaggedRec m; Data_0 d;
    Helper_0(&m, &d);
    Send(h, &m);
    if (out) *out = d.f4;
    return d.f0;
}
struct Tag { int v; };
inline Tag T4() { Tag t; t.v = 4; return t; }
void Err_Report3(int code, int x, Tag t);
extern "C" void __cdecl Ui_Notify4(int code, void* p, int sz, int n);
void XuiSound_LoadBack();
void Xui_PlaySoundAccept();
long __stdcall Com_CreateInstanceOut(int h, int* out);
void Scene_Notify(int scene, int code);
void Screen_SwitchWithTransition(int a, int b, int c);

struct CSRLogo {
  int f0;
  int f4;
  char pad_8[4];
  int fc;
  char pad_10[8];
  int f18;
  char pad_1c[0x26 - 0x1c];
  char f26;
  char pad_27[0x2c - 0x27];
  int f2c;
  int f30;
  int vf03(int id, int a, int* h);
};

struct CSettings_Video : CSRLogo {
  char pad_34[0x54 - 0x34];
  int f54, f58, f5c, f60, f64, f68;
  char f6c[4];
  float f70;
  int f74, f78;
  bool f7c;
  char pad_7d[0x90 - 0x7d];
  int f90;
  char pad_94[0x9c - 0x94];
  int f9c, fa0;
  bool fa4;
  char pad_a5[0xbc - 0xa5];
  bool fbc;
  bool fbd;
  bool IsChanged();
  int vf03(int id, int a, int* h);
};

// FUNCTION: 004349d0
int CSettings_Video::vf03(int id, int a, int* h)
{
  int r = 1;
  if (id == fc)
    XuiSound_LoadBack();
  else
    Xui_PlaySoundAccept();
  if (id == fc || id == f64) {
    int v = 0;
    Com_CreateInstanceOut(f54, &v);
    v = v * 4 + 0x100;
    f70 = (float)v * 0.00390625;
    v = Wrap_ReadOutViaHandleC(f5c, 0);
    if (v == 0)
      f7c = true;
    else
      f7c = false;
    Com_CreateInstanceOut(f68, &f90);
    Wrap_ReadOutViaHandleC(f60, 0);
    v = Wrap_ReadOutViaHandleC(f58, 0);
    bool diff = f7c != fa4;
    bool changed;
    if (f74 == f9c && f78 == fa0)
      changed = false;
    else
      changed = true;
    if (diff || changed) {
      fbd = id == f64;
      Scene_Notify(f4, 0x38);
      *h = 1;
      r = 0;
    }
    if (IsChanged()) {
      Ui_Notify4(0x15, f6c, 0x28, f2c);
      Ui_Notify4(0x16, 0, 0, f2c);
    }
  }
  if (id == f18) {
    Err_Report3(0x24, 0, T4());
    f26 = 1;
    *h = 1;
    return 0;
  }
  if (*h == 0) {
    if (id == f64) {
      Screen_SwitchWithTransition(f2c, f30, 1);
      fbc = true;
      *h = 1;
      return 0;
    }
    CSRLogo::vf03(id, a, h);
  }
  return r;
}
