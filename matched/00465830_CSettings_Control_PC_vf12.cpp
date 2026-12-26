// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Menus] Updates the PC controls screen: shows the assigned keys and leads through assigning a new one.
// NAME: CSettings_Control_PC::Update
#include <string.h>
#pragma intrinsic(memset)
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_heap;

// ---- XUI message helpers (inlined register-ABI callees, matched at their own addresses)
struct TaggedRec { int kind; int tag; int z8; int count; void* ptr; };
extern void __cdecl Rec_Fill(void* p, int zero, int n) throw();
static __declspec(noinline) void Rec_Init(TaggedRec* r, int t) throw() { memset(r, 0, 0x14); r->kind = 0x14; r->tag = t; }
static __declspec(noinline) void SetPtr(TaggedRec* r, void* p, int n) throw() { r->ptr = p; Rec_Fill(p, 0, n); r->count = n; }
struct Data1 { int f0; };
struct Data2 { int f0; };
struct Data10 { int f0, f4, f8, fc, f10, f14, f18, f1c, f20, f24; };
static __declspec(noinline) void Helper1(TaggedRec* self, Data1* p, int a0) throw() { Rec_Init(self, 0x7d8); SetPtr(self, p, 4); p->f0 = a0; }
static __declspec(noinline) void Helper2(TaggedRec* self, Data2* p, int a0) throw() { Rec_Init(self, 0x7db); SetPtr(self, p, 4); p->f0 = a0; }
static __declspec(noinline) void Helper3(TaggedRec* self, Data10* p, int a0, int a1, int a2, int a3) throw() {
  Rec_Init(self, 0x7e0); SetPtr(self, p, 0x28); p->f0 = a0; p->f4 = a1; p->f8 = a2; p->fc = a3;
}
int __stdcall Send(int h, TaggedRec* m) throw();
int __stdcall XuiResolve(int h) throw();
static __declspec(noinline) int CallA(int h, int v) throw() { TaggedRec m; Data1 d; Helper1(&m, &d, v); return Send(h, &m); }
static __declspec(noinline) int CallB(int h, int v) throw() { TaggedRec m; Data2 d; Helper2(&m, &d, v); return Send(h, &m); }
int GetFirst(int h) throw();
int GetCount(int h) throw();
static __declspec(noinline) int InRange(int h, int idx) throw() {
  int first = GetFirst(h); int cnt = GetCount(h);
  if (idx >= 0 && first >= 0 && cnt > 0 && idx >= first && idx < cnt + first) return 1;
  return 0;
}
static __declspec(noinline) int Probe_TryThreeStepSequence(int h, int v) throw() {   // 0x45f9e0
  int r = CallA(h, v);
  if (r < 0) return r;
  if (!InRange(h, v)) return CallB(h, v);
  return r;
}
static __declspec(noinline) int Wrap_Init4FieldsInvoke(int h, const wchar_t* v) throw() {   // 0x45f930
  TaggedRec m; Data10 d; Helper3(&m, &d, 0, 0, 0, (int)v); return Send(XuiResolve(h), &m);
}

inline void* Heap() { return g_heap; }
inline void Free(void* p) { Mem_FreeOrRelease(p, Heap()); }
struct WString { wchar_t* Str() const { return s; }
  wchar_t* s;
  ~WString() throw() {
    if (s != 0) {
      long* rc = (long*)((char*)s - 4);
      if (InterlockedDecrement(rc) == 0) Free(rc);
    }
  }
};
inline void SetText(int h, const WString& w) { Wrap_Init4FieldsInvoke(h, w.s); }
struct WStr467320 {
  wchar_t* s;
  WStr467320(const wchar_t* p);      // 0x467320
  ~WStr467320() throw();             // 0x40114f
};

struct Vec { int al; int* b; int* e; int* c; int At(unsigned i) const { return b[i]; } bool Lt(const volatile unsigned& i) const { unsigned n = size(); return i < n; } bool Has(unsigned i) const { return i < (unsigned)size(); } int size() const { if (b == 0) return 0; return e - b; } };
struct Node { Node* left; Node* parent; Node* right; int key; Vec val; };
struct Iter { Node* p; Node* Ptr() const { return p; } }; inline bool InR(const volatile unsigned& a, unsigned n){return a<n;}
struct Map {
  int pad; Node* head; int size;
  Node* End() const { return head; } Iter find(const int& k);     // 0x4632c0
};
struct Slot { int row, col; };
struct SceneMgr { void SetCurrent(void* p); };   // 0x4238c0
extern SceneMgr* g_sceneMgr;
extern bool g_binding;                            // 0x11b6415

int __stdcall Xui_SetElementText(int obj, int s) throw();                            // 0xb81cd7
const wchar_t* __stdcall Xui_GetText(int obj) throw();                               // 0xb81a6f
int __stdcall Xui_PropagateToChildren(int scene, int a, int b, int c, int d, int e); // 0xb81691
 __declspec(noalias) int __stdcall Xui_GetChildHandle(int obj, int* out);                                 // 0xb82e9b
void __cdecl Ui_SetValueByHandle(int h, const wchar_t* s);   // 0x45f7f0
void __cdecl Wrap_ForwardTypedHeaderToWalk(int h);           // 0x45f830
void __cdecl Xui_PlaySoundAccept();                          // 0x4277d0
bool __stdcall Input_IsSpecialCode(int k);                   // 0x45fe80
void __cdecl ShowMsg(int scene, int id);                     // 0x73f630
void __cdecl ShowMsg2(int scene, int id, int z, WStr467320* s);    // 0x73f7b0

struct Ctl { int h; int H() const { return h; } };
struct CSRLogo {
  int vptr;
  int scene;                 // +0x4
  int pad_8[5];
  int txtHelp;               // +0x1c
  void vf12();               // 0x4279d0
};
struct Row { int Child(int i) const { return h[i]; } int V(int i) const { return vals[i]; }  int H() const { return handle; } int handle; int h[4]; int vals[4]; unsigned f24; };
struct RowIt { Row* p; RowIt(Row* x) : p(x) {} bool operator!=(const RowIt& o) const { return p != o.p; } void operator++() { p++; } void operator++(int) { p++; } };
struct CSettings_Control_PC : CSRLogo {
  char pad_20[0x180 - 0x20];
  Ctl f180, f184, f188, f18c, f190, f194, f198;
  char pad_19c[0x1bc - 0x19c];
  int sel;                   // +0x1bc
  int pad_1c0;
  Row* begin;                // +0x1c4
  Row* end;                  // +0x1c8
  int pad_1cc;
  Map map;                   // +0x1d0
  int f1dc, f1e0;
  bool b1e4, b1e5, b1e6, b1e7, b1e8;
  int f1ec, f1f0, f1f4, f1f8, f1fc;
  int pad_200;
  int f204;
  bool f208;
  int Get(int key, const unsigned& idx) {
    Node* p = map.find(key).Ptr(); if (p != map.End()) { unsigned n = p->val.size(); unsigned k = idx; if (k < n) return p->val.At(k); }
    return 0xba;
  }
  int G2(const Row* r, int sl) { return Get(r->vals[sl], r->f24); }
  int G3(const Row* r) { return Get(r->vals[sel], r->f24); }
  RowIt Begin() { return RowIt(begin); }
  RowIt End() { return RowIt(end); }
  __declspec(noalias) WString CodeToMessage(int code) throw();      // 0x4622d0
  int GetFirstPressedButton();          // 0x4607e0
  int FindOwnerByValue(int k);          // 0x463220
  Slot FindSlot(int id);                // 0x461880
  void RemoveMarked(int a, int b, int c); // 0x465650
  void vf12();
};

// FUNCTION: 00465830
void CSettings_Control_PC::vf12()
{
  CSRLogo::vf12();
  if (f208) {
    for (RowIt it = Begin(); it != End(); ++it) { Row* r = it.p; WString t = CodeToMessage(Get(r->vals[sel], r->f24)); Wrap_Init4FieldsInvoke(r->H(), t.s); }
    Xui_SetElementText(f190.H(), f1dc);
    Xui_SetElementText(f194.H(), f1e0);
    Probe_TryThreeStepSequence(f180.H(), b1e4 ? 1 : 0);
    Probe_TryThreeStepSequence(f184.H(), b1e5 ? 1 : 0);
    Probe_TryThreeStepSequence(f188.H(), b1e6 ? 1 : 0);
    Probe_TryThreeStepSequence(f18c.H(), b1e7 ? 1 : 0);
    Probe_TryThreeStepSequence(f198.H(), b1e8 ? 1 : 0);
  }
  if (f1f0 != 0) {
    int key = GetFirstPressedButton();
    switch (f1f0) {
    case 1:
      g_binding = true;
      if (key == 0xba) f1f0 = 2;
      break;
    case 2:
      if (key != 0xba) {
        Xui_PlaySoundAccept();
        f1f4 = key;
        int id = FindOwnerByValue(key);
        Slot slot = FindSlot(id);
        if (key == 0x1a) {
          f1f0 = 5;
        } else if (Input_IsSpecialCode(key)) {
          ShowMsg(scene, 0x29);
          f1f0 = 6;
        } else if (id != 0 && id != f1ec && slot.row >= 0) {
          WStr467320 s(Xui_GetText(begin[slot.row].Child(slot.col)));
          ShowMsg2(scene, 0x2a, 0, &s);
          f1f0 = 3;
        } else {
          f1f0 = 4;
        }
      }
      break;
    case 4:
      RemoveMarked(f1ec, f1fc, f1f4);
      f208 = true;
    case 5:
      f1f0 = 7;
      break;
    case 7:
      if (key != 0xba) break;
      Ui_SetValueByHandle(f1f8, L"");
      Wrap_ForwardTypedHeaderToWalk(f1f8);
      {
        Slot sl; Ctl& child = *(Ctl*)&sl.row;
        Xui_GetChildHandle(txtHelp, &child.h);
        Xui_PropagateToChildren(child.H(), f204, f204, f204 + 1, 0, 0);
      }
      g_sceneMgr->SetCurrent(this);
      f1f0 = 0;
    case 3:
    case 6:
      g_binding = false;
      break;
    }
  }
}
