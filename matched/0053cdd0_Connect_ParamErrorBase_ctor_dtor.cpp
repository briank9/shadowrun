// STATUS: MATCH
// DOES: [Loading] Loads the file global.config anew and drops the old settings.
// NAME: ElementalConfig_Reload
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();   // 0x466680
extern void* DAT_011e86d8;

struct StrBuf {
  char* s;
  ~StrBuf();                                              // 0x40114f
  static void operator delete[](void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
};

struct MsgArray {
  StrBuf* p;
  int cap;
  __forceinline ~MsgArray() { if (p != 0) delete[] p; }
};
struct ErrorLog {
  MsgArray msgs;
  int count;
  char buf[0x6608];
  ErrorLog();                                             // 0x485b10
  __forceinline virtual ~ErrorLog() {}
};

struct ResId { unsigned __int64 v; };

struct IoResource {
  int pad0[6];
  unsigned size;      // +0x18
  int pad1c;
  ResId id;           // +0x20
  int pad28;
  int handle;         // +0x2c
  int pad30[2];
  IoResource(const char* path, int a, int b);             // 0x489e20
  void SetMode(int);
  ~IoResource();                                          // 0x489820
};

extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*) throw();
struct Path {
  char* text;
  Path(const char*);
  __forceinline ~Path() throw() {
    if (text && !InterlockedDecrement((long*)text - 1))
      Mem_FreeOrRelease((long*)text - 1, DAT_011e86d8);
  }
};

struct Config {
  virtual void vf00();
  virtual void vf01();
  virtual void vf02();
  virtual void vf03();
  virtual void vf04();
  virtual void vf05();
  virtual void vf06();
  virtual void Release();
  unsigned handle;
};
struct ConfigRef {
  unsigned handle;
  ConfigRef() : handle(0) {}
  Config* Lookup();
  void operator delete(void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
};

extern ConfigRef* g_config;
extern int g_enabled;
extern void* g_configType;
extern Config* Serial_CreateObjectFromClass(IoResource*, ErrorLog*, int, void*);

// FUNCTION: 0053cdd0
void ReloadGlobalConfig() {
  Path path("global.config");
  ConfigRef* ref = g_config;
  if (ref) {
    Config* old = ref->Lookup();
    if (old) {
      old->Release();
      ref = g_config;
    }
    Mem_FreeOrRelease(ref, DAT_011e86d8);
    g_config = 0;
  }
  if (!g_enabled) return;
  IoResource stream(path.text, 0, 1);
  if (stream.handle && stream.size > 0) {
    stream.SetMode(1);
    ErrorLog errors;
    g_config = new ConfigRef;
    Config* result = Serial_CreateObjectFromClass(&stream, &errors, 4, g_configType);
    if (result) g_config->handle = result->handle;
    else g_config->handle = 0;
  }
}
