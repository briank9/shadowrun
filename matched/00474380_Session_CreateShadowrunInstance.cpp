// STATUS: MATCH
// DOES: [Network] Uploads one log file.
// NAME: LogUpload_UploadFile
extern void* g_heap;                                  // 0x011e86d8
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
struct WS { char* s;
  long* Rc() const { return (long*)(s - 4); }
  WS() : s(0) {}
  WS(const WS& o) : s(o.s) { if (s) { long* r_ = (long*)(Rc()); InterlockedIncrement(r_); } }
  ~WS() { if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(s - 4, g_heap); }
  WS& operator=(const WS& o) {
    if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(s - 4, g_heap);
    s = o.s;
    if (s) { long* r_ = (long*)(Rc()); InterlockedIncrement(r_); }
    return *this;
  }
  void StripDirectoryPrefix();                        // 0x469300
  WS& operator+=(const char* p);                      // 0x45cc40
};
WS operator+(const WS& a, const WS& b);              // 0x46a2d0
void __cdecl Str_GetSaveDir(WS& out);                 // 0x473750

struct Session {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void Start(int h);                          // 0x10
  virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08();
  virtual void v09(); virtual void v0a(); virtual void v0b(); virtual void v0c();
  virtual void v0d(); virtual void v0e(); virtual void v0f(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual int Create(const char* title, const char* name, const char* path, int z, int flag);  // 0x50
};
extern Session* g_session;                            // 0x01268d44
extern bool g_blog;                                   // 0x01268d4d

// FUNCTION: 00474380
void __stdcall Session_CreateShadowrunInstance(WS name)
{
  Session* s = g_session;
  if (s != 0) {
    WS path(name);
    path.StripDirectoryPrefix();
    WS dir;
    Str_GetSaveDir(dir);
    path = dir + path;
    if (g_blog) path += "cmp.blog";
    int r = s->Create("Shadowrun", name.s, path.s, 0, g_blog);
    s->Start(r);
  }
}
