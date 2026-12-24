// STATUS: MATCH
// DOES: [Debug] Writes the name of an AI and of its present behaviours into a text.
// NAME: gaia::AI::GetDebugText
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
extern void* g_heap;

struct Encounter; struct WS;
struct Obj { WS FindMatchingIndexed(Encounter* e); };   // 0x5a4d40
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct WS {
  char* s;
  const char* c_str() const { return s; }
  long* Rc() const { return (long*)(s - 4); }
  ~WS() { if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(s - 4, g_heap); }
  void Append(const char* p);   // 0x4010fa
};

char __fastcall Str_IsBlankWide(const WS& s);


struct Listener {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
  virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
  virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
  virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
  virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
  virtual void v28(); virtual void v29(); virtual void v2a(); virtual void v2b();
  virtual void v2c(); virtual void v2d(); virtual void v2e(); virtual void v2f();
  virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33();
  virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37();
  virtual void v38(); virtual void v39(); virtual void v3a(); virtual void v3b();
  virtual void v3c(); virtual void v3d(); virtual void v3e(); virtual void v3f();
  virtual void vf40(WS* out, bool flag);
};

struct Encounter {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual const WS& Name();
  char pad_4[0xc0];
  unsigned handle;       // +0xc4
  char pad_c8[0x24];
  Listener* l2;          // +0xec
  Listener* l1;          // +0xf0
  void vf40(WS* out, bool flag);
};

// FUNCTION: 005c7800
void Encounter::vf40(WS* out, bool flag) {
  Obj* o = Resolve(&g_HandleTable[handle & 0xffff], handle);
  if (o != 0) {
    out->Append(o->FindMatchingIndexed(this).c_str());
    out->Append("\n");
  } else if (!Str_IsBlankWide(Name())) {
    out->Append(Name().c_str());
    out->Append("\n");
  }
  if (flag) {
    if (l1) l1->vf40(out, flag);
    if (l2) l2->vf40(out, flag);
  }
}
