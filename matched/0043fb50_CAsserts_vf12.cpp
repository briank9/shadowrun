// STATUS: MATCH
// DOES: [Menus] Updates an alert each frame: fits the box to the text, runs the 15-second countdown and opens the wanted screen.
// NAME: CAsserts::Update
struct WString {
  wchar_t* s;
  void Assign(const wchar_t* p);   // 0x467320
  WString(const wchar_t* p) { Assign(p); }
  bool IsBlank();                  // 0x466dc0
  long* Rc() const { return (long*)(s - 2); }
  ~WString();
};
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
void __stdcall Mem_FreeOrRelease(void* p, int heap) throw();
extern int g_heap;
inline WString::~WString() {
  if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(Rc(), g_heap);
}

struct XRect { float x0, y0, x1, y1; };
int __stdcall Xui_GetChildHandleChecked(int h, int* out);
int __stdcall Xui_FindNamedEntryChecked(int h, const wchar_t* name, int* out);
const wchar_t* __stdcall Obj_ReleaseLookupEntry(int h);
int __stdcall Xui_InitAndQueryIfValid(int h, const wchar_t* s, XRect* r);
int __stdcall Handle_LookupAndSetSize(int h, float w, float hgt);
int __stdcall Timer_GetTickLocked(int h, int id, int ms);
int Query_GetPairOrError(int h, float* a, float* b);
int Shell_LoadSceneWithTransition(int a, int b, int c);
int Scene_BeginTransition(int a, int b, int c);
int Shell_LoadScreenTransition(int a, int b, int c);
int Shell_ShowScene(int a, int b, int c);

struct SceneEntry { const char* p; int type; int pad[3]; };
extern SceneEntry g_sceneTable[];
extern char g_flag_11b640b;

struct CSRLogo {
  void f427780(int v);
  void vf12_base();   // 0x4279d0
};

struct CAsserts : CSRLogo {
  int pad_0;
  int xuiScene;      // 0x4
  char pad_8[0x24];
  int f2c;
  int f30;
  char pad_34[0x20];
  unsigned f54;
  char pad_58[8];
  int f60;
  int f64;
  int f68;
  char pad_6c[0x1c];
  char f88;
  char f89;
  char pad_8a[2];
  int f8c;
  char f90;
  bool ShowPrompt(int child, const char* p);   // 0x43f410
  void vf12();
};

// FUNCTION: 0043fb50
void CAsserts::vf12() {
  if (f88) {
    switch (f8c) {
    case 1: Shell_LoadSceneWithTransition(f2c, f30, 1); break;
    case 2: Scene_BeginTransition(f2c, f30, 1); break;
    case 3: Shell_LoadScreenTransition(f2c, f30, 1); break;
    case 4: Shell_ShowScene(f2c, f30, 1); break;
    default: f427780(0xff); break;
    }
  }
  if (f89) {
    const char* p = g_sceneTable[f54].p;
    int child = 0;
    switch (g_sceneTable[f54].type) {
    case 2: case 7: Xui_GetChildHandleChecked(f64, &child); break;
    case 3: case 4: case 5: case 8: Xui_GetChildHandleChecked(f68, &child); break;
    }
    if (ShowPrompt(child, p)) {
      f89 = 0;
      if (child) {
        int text = 0;
        Xui_FindNamedEntryChecked(child, L"text_help", &text);
        WString str(Obj_ReleaseLookupEntry(text));
        if (!str.IsBlank()) {
          float w1 = 0.0f;
          { float h1; Query_GetPairOrError(f60, &w1, &h1); }
          { float w2 = 0.0f;
          { float hq; Query_GetPairOrError(text, &w2, &hq); }
          float d;
          { XRect r;
          Xui_InitAndQueryIfValid(text, str.s, &r);
          d = r.y1 - r.y0; }
          float h2 = d + 8.0;
          if (h2 < 200.0) h2 = 200.0f;
          float t = h2 + 100.0;
          if (t < 300.0f) t = 300.0f;
          else if (t > 500.0) t = 500.0f;
          Handle_LookupAndSetSize(text, w2, h2);
          Handle_LookupAndSetSize(f60, w1, t);
          }
        }
      }
    }
  }
  unsigned id = f54;
  if ((id == 10 || id == 0x31) && g_flag_11b640b) f88 = 1;
  if (!f88 && id == 0x38 && !f90) {
    Timer_GetTickLocked(xuiScene, 0xa448, 15000);
    f90 = 1;
  }
  vf12_base();
}
