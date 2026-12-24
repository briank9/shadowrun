// STATUS: MATCH
// DOES: [Menus] Leaves a picture story and stops its sound, but only when all pictures are loaded.
// NAME: BaseVignette::OnPress
// Vignette1::vf03: select button pressed -> if any entry is off, register slot and forward; else post audio + error
void __stdcall Xui_RegisterSlot(void* obj, int v);
void Wrap_ErrCode3();
extern int g_audioEnabled;

struct AudioEv { void Post(); };                   // 0x4e5050
struct HandleEntry { AudioEv* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline AudioEv* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  AudioEv* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct AHandle {
  unsigned h;
  __forceinline AudioEv* Get() const { return Resolve(&g_HandleTable[h & 0xffff], h); }
  __forceinline bool IsValid() const {
volatile HandleEntry* q = &g_HandleTable[h & 0xffff]; AudioEv* o = q->obj; unsigned t = q->tag; HandleEntry e; ((volatile HandleEntry&)e).obj = o; *(volatile unsigned*)&e.tag = t; unsigned __int64 a = *(unsigned __int64*)&e >> 32; unsigned __int64 b = h; AudioEv* r = 0; if (a == b) r = e.obj; return r != 0;}
};

struct Entry { char pad_0[0x14]; bool on; char pad_15[3]; };

struct CSRLogo {
  int vf03(void* obj, int b, int* handled);
};

struct Vignette1 {
  char pad_0[0x10];
  void* xboxSelectButton;
  char pad_14[0x88 - 0x14];
  Entry* first; Entry* last;
  char pad_90[0xb4 - 0x90];
  AHandle audioHandle;
  int vf03(void* obj, int b, int* handled);
};

// FUNCTION: 00448d10
int Vignette1::vf03(void* obj, int b, int* handled) {
  if (obj == xboxSelectButton) {
    Entry* end = last;
    for (Entry* p = first; p != end; ++p) {
      if (!p->on) {
        Xui_RegisterSlot(xboxSelectButton, 0xff);
        return ((CSRLogo*)this)->vf03(obj, b, handled);
      }
    }
    *handled = 1;
    if (g_audioEnabled) {
      if (audioHandle.IsValid())
        audioHandle.Get()->Post();
    }
    Wrap_ErrCode3();
  }
  if (*handled == 0)
    return ((CSRLogo*)this)->vf03(obj, b, handled);
  return 0;
}
