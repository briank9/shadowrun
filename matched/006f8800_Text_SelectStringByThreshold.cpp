// STATUS: MATCH
// DOES: [HUD] Opens the package with the HUD files that fit the screen width and the use of mouse or controller.
// NAME: HudRenderer::OpenPackage
extern void* g_heap;                                  // 0x011e86d8
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
inline void GFree(void* p) { Mem_FreeOrRelease(p, g_heap); }
struct WS { char* s;
  long* Rc() const { return (long*)(s - 4); }
  void Assign(const char* p);
  WS(const char* p);
  ~WS() { if (s != 0 && InterlockedDecrement(Rc()) == 0) GFree(s - 4); } };
struct TextMgr { int Get(const WS& s, int a, int b, int c); };
extern TextMgr* g_textMgr;          // 0x0126de9c
extern const char* g_texts[];       // 0x01101080
extern bool g_forceDefault;         // 0x01942c0c
struct TextSel {
    char pad_0[0x10];
    int f10;
    char pad_14[8];
    float f1c;
    char pad_20[4];
    bool f24;
    void Lock();
    int Select(bool alt);
};
// FUNCTION: 006f8800
int TextSel::Select(bool alt) {
    int idx;
    f24 = false;
    if (alt) {
        if (f1c <= 650.0f) { idx = 6; f24 = true; }
        else idx = 4;
    } else {
        if (f1c <= 650.0f) { idx = 5; f24 = true; }
        else idx = 0;
    }
    if (g_forceDefault) idx = 0;
    Lock();
    {
        WS s(g_texts[idx]);
        f10 = g_textMgr->Get(s, 1, 4, 1);
    }
    return f10;
}
