// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Sends a message to a menu object: the hook first, then class after class until one has handled it; frees the object afterwards when it is marked for removal.
// NAME: XuiSendMessage
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile*);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);

struct Msg { int a; int b; int handled; };
typedef long (__stdcall *CbFn)(int id, Msg* m, int ctx);
typedef long (__stdcall *HookFn)(int id, Msg* m);
struct Owner { int id; char pad[0xc]; long refs; unsigned flags; };
struct Res { int id; Res* next; char pad[4]; Owner* owner; char pad2[0xc]; CbFn fn; int ctx; };
struct HEntry { unsigned short tag; unsigned char flags; char pad; Res* obj; int x; };

extern unsigned g_handleCount;
extern HEntry* volatile g_handlePages[];
extern HookFn g_notifyHook;

int __stdcall Query_ResourceStatus(int id);

static __forceinline Res* Lookup(unsigned k) {
  Res* n = 0;
  if (k != 0) {
    unsigned idx = k & 0xffff;
    if (idx < g_handleCount) {
      HEntry* page = g_handlePages[idx >> 9]; HEntry* e = page + (idx & 0x1ff);
      if ((e->flags & 1) && e->tag == (unsigned short)(k >> 16))
        n = e->obj;
    }
  }
  return n;
}

// FUNCTION: 00b7adf4
long __stdcall Resource_InvokeChainForHandle(unsigned k, Msg* m) {
  if (m == 0)
    return 0x80070057;
  m->handled = 0;
  Res* p = Lookup(k);
  if (p == 0)
    return 0x8030000a;
  Owner* r = p->owner;
  InterlockedIncrement(&r->refs);
  long hr;
  do {
    if (g_notifyHook) {
      hr = g_notifyHook(p->id, m);
      if (hr < 0) break;
      if (m->handled != 0 && m->b != 10) break;
    }
    hr = p->fn(p->id, m, p->ctx);
    if (hr < 0) break;
    if (m->handled != 0 && m->b != 10) break;
    p = p->next;
  } while (p != 0);
  InterlockedDecrement(&r->refs);
  if ((r->flags & 1) && r->refs == 0)
    Query_ResourceStatus(r->id);
  return hr;
}
