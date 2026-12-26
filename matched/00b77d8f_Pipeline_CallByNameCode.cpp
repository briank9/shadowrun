// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Calls the function of a menu object that has a given number; an error when the class has none.
// NAME: XuiObject_CallMethod
// FUNCTION: 00b77d8f
// FILLER: J_ (x ? x : x) makes no code; it only selects registers.
template<class T> __forceinline T J_(T x) { return x ? x : x; }
struct Range {
  char pad_0[0x18];
  char* records;     // +0x18
  char pad_1c[4];
  Range* next;       // +0x20
  unsigned first;    // +0x24
  unsigned count;    // +0x28
};
struct Obj {
  char pad_0[0x18];
  Range* ranges;     // +0x18
  char pad_1c[0x2c - 0x1c];
  void* handler;     // +0x2c
};
struct HEntry { unsigned short tag; unsigned char flags; char pad; Obj* obj; int x; };

extern unsigned g_handleCount;
extern HEntry* g_handlePages[];

typedef struct _XUIOBJ* HXUIOBJ;
int __stdcall Handle_ResolveTableEntry(HXUIOBJ h, HXUIOBJ* out);   // 0xb7556c

static __declspec(noinline) int __stdcall Resource_ResolveHandle(HXUIOBJ h, char** outRec, unsigned index, HXUIOBJ* outH)
{
  *outH = 0;
  *outRec = 0;
  Obj* o = 0;
  unsigned v = (unsigned)h;
  if (v != 0) {
    unsigned idx = v & 0xffff;
    if (idx < g_handleCount) {
      HEntry* e = &J_(g_handlePages[idx >> 9])[idx & 0x1ff]; // FILLER: see the header
      if ((e->flags & 1) && e->tag == (unsigned short)(v >> 16))
        o = e->obj;
    }
  }
  if (o == 0)
    return 0x8030000a;
  Range* r = o->ranges;
  while (r != 0) {
    if (index >= r->first && index < r->first + r->count) {
      *outRec = r->records + (index - r->first) * 0x34;
      *outH = h;
      return 0;
    }
    r = r->next;
    if (Handle_ResolveTableEntry(h, &h) < 0)
      break;
  }
  return 0x80300007;
}

struct Rec { char pad[0x2c]; long (__stdcall *Invoke)(HXUIOBJ, int*); };
long __stdcall Lookup(HXUIOBJ, char**);
long __stdcall CallByNameCode(HXUIOBJ h, unsigned index, int* out) {
    if (out == 0) return 0x80070057;
    *out = 0;
    Rec* rec; long hr = Resource_ResolveHandle(h, (char**)&rec, index, (HXUIOBJ*)&index); if (hr < 0) return hr; if (!rec->Invoke) return 0x80300002; Rec* q = rec; hr = Lookup((HXUIOBJ)index, (char**)&rec); if (hr < 0) return hr; return q->Invoke(h, out);
}
