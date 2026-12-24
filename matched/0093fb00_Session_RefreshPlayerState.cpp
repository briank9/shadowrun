// STATUS: MATCH
// DOES: [Animation] Starts the throw of a character: animation of the arms and body, and a spoken line.
// NAME: sr::Biped::StartThrow
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;
inline void FreeHeap(void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }

struct WString {
  wchar_t* s;
  void Assign(const wchar_t* p);   // 0x467320
  WString(const wchar_t* p) { Assign(p); }
  ~WString() {
    if (s != 0) {
      if (InterlockedDecrement((long*)((char*)s - 4)) == 0)
        FreeHeap((char*)s - 4);
    }
  }
};

struct Obj {
  void Order_DispatchFormEvent(int ev);   // 0x8c3140
};
struct Rec { char pad_0[0x2b8]; double t; };
struct HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
struct Clock { char pad_0[0x30]; double t; };
extern Clock* g_clock;

__forceinline void* ResolveMid(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  void* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

__forceinline void* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  void* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Session;
struct Orders {
  void Order_ResolveAndForward(int kind, Session* who, int a, int b, int c, int d, int e, int f, int g,
                               WString* name, int h);   // 0x8ab490
};
Orders* Global_GetOrders();   // 0x8a3160

struct Session {
  char pad_0[0x35c];
  unsigned* hA;      // +0x35c
  int pad_360;
  int idx;           // +0x364
  char pad_368[0x7fc - 0x368];
  unsigned* hB;      // +0x7fc
  char pad_800[0xf90 - 0x800];
  unsigned hRec;     // +0xf90
  void RefreshPlayerState();
};

// FUNCTION: 0093fb00
void Session::RefreshPlayerState() {
  if (Global_GetOrders()) {
    WString name(L"");
    Global_GetOrders()->Order_ResolveAndForward(9, this, 0, -1, 0, -1, 0, 0, 0, &name, 0);
  }
  Rec* r = (Rec*)ResolveMid(&g_HandleTable[hRec & 0xffff], hRec);
  if (r) r->t = g_clock->t;
  unsigned* pa = &hA[idx];
  Obj* a = (Obj*)Resolve(&g_HandleTable[*pa & 0xffff], *pa);
  unsigned* pb = &hB[idx];
  Obj* b = (Obj*)Resolve(&g_HandleTable[*pb & 0xffff], *pb);
  if (a) a->Order_DispatchFormEvent(7);
  if (b) b->Order_DispatchFormEvent(7);
}
