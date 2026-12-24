// STATUS: MATCH (InterlockedIncrement(J_(Rc())) in the String copy ctor: identity join `x ? x : x` moves the scratch round robin)
// DOES: [Network] Uploads crash reports and log files that were left over from earlier games.
// NAME: LogUpload_UploadLeftovers
template<class T> __forceinline T J_(T x) { return x ? x : x; }
#include <string.h>
#pragma intrinsic(strcmp)
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_heap;                                   // 0x11e86d8

struct String {
  char* s;
  long* Rc() const { return (long*)(s - 4); }
  String() : s(0) {}
  String(const String& o) : s(o.s) { if (s) InterlockedIncrement(J_(Rc())); }
  static void Free(void* p) { Mem_FreeOrRelease(p, g_heap); }
  ~String() { if (s != 0) { if (InterlockedDecrement(Rc()) == 0) Free(Rc()); } }
  String& operator=(const String& o) {
    if (s != 0) { if (InterlockedDecrement(Rc()) == 0) Free(Rc()); }
    s = o.s;
    if (s) InterlockedIncrement(Rc());
    return *this;
  }
  bool IsBlankWs() const;
  const char* Str() const { return s; }                              // 0x466df0
};
String operator+(const String& a, const char* b);     // 0x46a300
String operator+(const String& a, const String& b);   // 0x46a2d0
inline bool StrNe(const char* a, const char* b) {
  if (a == 0) {
    if (b == 0) return false;
  } else if (b != 0) {
    return strcmp(a, b) != 0;
  }
  return true;
}
inline bool operator!=(const String& a, const String& b) { return StrNe(a.s, b.s); }
String Str_BuildFromWideKey();                        // 0x4736b0
int Str_SanitizePathChars(String& s);                 // 0x473750

struct FileFinder {
  int d[12];
  FileFinder(const String& pattern, int flags);        // 0x4924a0
  ~FileFinder();                                       // 0x492200
  String Current() const;                              // 0x491ce0
  void Next();                                         // 0x491c40
};

struct Uploader {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void Release(void* r);                       // +0x10
  virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
  virtual void v9(); virtual void va(); virtual void vb(); virtual void vc();
  virtual void vd(); virtual void ve(); virtual void vf(); virtual void v10();
  virtual void v11(); virtual void v12(); virtual void v13();
  virtual void* Upload(const char* app, const char* path, const char* name, int a, bool cmp);   // +0x50
};
struct DumpCfg { char pad_0[0x20]; String path; };
extern Uploader* g_uploader;                           // 0x1268d44
extern DumpCfg* g_dumpCfg;                             // 0x1268d40
extern bool g_dumpCompressed;                          // 0x1268d4d

// FUNCTION: 00473b60
void Dump_ProcessPendingSdmp()
{
  Uploader* up = g_uploader;
  if (up) {
    String dir = Str_BuildFromWideKey() + "\\";
    FileFinder finder(dir + "*.sdmp.txt", 0);
    while (!finder.Current().IsBlankWs()) {
      if (dir + finder.Current() != g_dumpCfg->path) {
        String name = finder.Current();
        String prefix;
        Str_SanitizePathChars(prefix);
        name = prefix + name;
        void* r = up->Upload("Shadowrun", (dir + finder.Current()).s, name.s, 0, false);
        up->Release(r);
      }
      finder.Next();
    }
    FileFinder finder2(dir + "*.blog", 0);
    while (!finder2.Current().IsBlankWs()) {
      if (dir + finder2.Current() != g_dumpCfg->path) {
        String name = finder2.Current();
        String prefix;
        Str_SanitizePathChars(prefix);
        name = prefix + name;
        String file = g_dumpCompressed ? name + "cmp.blog" : name;
        void* r = up->Upload("Shadowrun", (dir + finder2.Current()).Str(), file.s, 0, g_dumpCompressed);
        up->Release(r);
      }
      finder2.Next();
    }
  }
}
