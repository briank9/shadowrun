// STATUS: MATCH
// DOES: [Lights] Looks up the light with the name "flashlight" and keeps it for the character.
// NAME: sr::Biped::FindFlashlight
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_strHeap;

struct WString {
    wchar_t* p;
    void Assign(const wchar_t* s);
    WString(const wchar_t* s) { Assign(s); }
    ~WString() {
        if (p != 0) {
            if (InterlockedDecrement((long volatile*)((char*)p - 4)) == 0)
                Mem_FreeOrRelease((char*)p - 4, g_strHeap);
        }
    }
};

struct Res { int a; unsigned id; };
struct Mgr {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
  virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
  virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
  virtual void v20(); virtual void v21();
  virtual Res* Find(WString* name);
};
extern Mgr* g_mgr;
struct Hnd { unsigned v; void* Get(); };
struct Light {
  char pad[0xe78];
  Hnd h;
  void ToggleFlashlight();
};

// FUNCTION: 007adcb0
void Light::ToggleFlashlight() {
  Mgr* m = g_mgr;
  if (m) {
    if (!h.Get()) {
      WString s(L"flashlight");
      Res* r = m->Find(&s);
      if (r) h.v = r->id; else h.v = 0;
    }
  }
}
