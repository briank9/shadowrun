// STATUS: MATCH
// DOES: [Lights] Switches off the lights with a given name (only the last part of the name counts): resets lights of one kind to their start colour and turns the others black.
// NAME: sr::srLightManager::TurnOffLightsByName
struct CRITICAL_SECTION_ { int d[6]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CRITICAL_SECTION_* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CRITICAL_SECTION_* cs);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();   // 0x466680
extern void* g_heap;                                     // 0x11e86d8

struct Lock {
  CRITICAL_SECTION_* cs;
  Lock(CRITICAL_SECTION_* c) { cs = c; EnterCriticalSection(c); }
  ~Lock() { LeaveCriticalSection(cs); }
};

struct WString {
  wchar_t* s;
  bool IsBlank() const;                                   // 0x466dc0
  int CountTokens(const wchar_t* delim) const;            // 0x469ca0
  WString Token(int n, const wchar_t* delim) const;       // 0x469990
  ~WString() {
    if (s != 0 && InterlockedDecrement((long volatile*)((char*)s - 4)) == 0)
      Mem_FreeOrRelease((char*)s - 4, g_heap);
  }
};
bool Ustr_Compare(const WString* a, const wchar_t* b);    // 0x429800
extern const wchar_t g_delim[];                           // 0xf29dd8

struct Vec4 {
  float x, y, z, w;
  Vec4(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {}
  Vec4& operator=(const Vec4& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
};
inline const Vec4& DefaultColor() { static Vec4 v(0.0f, 0.0f, 0.0f, 1.0f); return v; }

struct Light {
  char pad0[0x84];
  unsigned flags;        // +0x84
  char pad88[0x180 - 0x88];
  Vec4 color;            // +0x180
  char pad190[0x4c8 - 0x190];
  WString name;          // +0x4c8
  void InitDefault();    // 0x546c20
};

namespace sr {
struct srLightManager {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void v14(); virtual void v15(); virtual void v16();
  virtual Light* Get(int i);       // 0x5c
  virtual int Count();             // 0x60
  char pad4[0x26c - 4];
  CRITICAL_SECTION_ cs;            // +0x26c
  void vf1B(const WString* name);
};

// FUNCTION: 00704720
void srLightManager::vf1B(const WString* name) {
  if (name->IsBlank()) return;
  Lock lock(&cs);
  int n = name->CountTokens(g_delim);
  WString tok = name->Token(n - 1, g_delim);
  for (int i = 0; i < Count(); i++) {
    Light* l = Get(i);
    if (!l->name.IsBlank() && !Ustr_Compare(&tok, l->name.s)) {
      if (l->flags & 0x80000) l->InitDefault();
      else l->color = DefaultColor();
    }
  }
}
}
