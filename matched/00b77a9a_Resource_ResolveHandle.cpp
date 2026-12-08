// STATUS: 47.3% calling convention (eax=index, ebx=out handle) and zero stores match; handle kept in edx instead of ecx (lookup temps shift) and loop entry/reload layout differs
// FLAGS: /O1 /Oy- /Gy
// Resource_ResolveHandle: register-ABI static helper (index in eax, out handle in ebx).
// Looks the handle up in the paged handle table, then walks the object's range list (and the
// handle's parent chain) for the range holding the index; returns the 0x34-byte record.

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
extern HEntry* volatile g_handlePages[];

typedef struct _XUIOBJ* HXUIOBJ;
int __stdcall Handle_ResolveTableEntry(HXUIOBJ h, HXUIOBJ* out);   // 0xb7556c

// FUNCTION: 00b77a9a
static __declspec(noinline) int __stdcall Resource_ResolveHandle(HXUIOBJ h, char** outRec, unsigned index, HXUIOBJ* outH)
{
  *outH = 0;
  *outRec = 0;
  Obj* o = 0;
  HXUIOBJ cur = *(HXUIOBJ volatile*)&h;
  unsigned v = (unsigned)cur;
  if (v != 0) {
    unsigned idx = v & 0xffff;
    if (idx < g_handleCount) {
      HEntry* e = g_handlePages[idx >> 9] + (idx & 0x1ff);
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
      *outH = cur;
      return 0;
    }
    r = r->next;
    if (Handle_ResolveTableEntry(cur, &h) < 0)
      break;
    cur = h;
  }
  return 0x80300007;
}

int __stdcall Caller(HXUIOBJ h, unsigned index, char** out)
{
  if (out == 0)
    return 0x80070057;
  *out = 0;
  int hr = Resource_ResolveHandle(h, out, index, (HXUIOBJ*)&index);
  return hr;
}
