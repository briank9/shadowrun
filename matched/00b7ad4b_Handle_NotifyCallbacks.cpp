// STATUS: 92.3% only the handle-lookup temp registers differ (obj in esi vs edx, page in edx vs esi)
// FLAGS: /O1 /Gy
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile*);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);

struct Msg { int a; int b; int handled; };
typedef long (__stdcall *CbFn)(int id, Msg* m, int ctx);
typedef long (__stdcall *HookFn)(int id, Msg* m);
struct Res { int id; Res* next; char pad[8]; long refs; unsigned flags; char pad2[4]; CbFn fn; int ctx; };
struct TreeNode { char pad[0xc]; Res* res; };
struct HEntry { unsigned short tag; unsigned char flags; char pad; TreeNode* obj; int x; };

extern unsigned g_handleCount;
extern HEntry* volatile g_handlePages[];
extern HookFn g_notifyHook;

int __stdcall Query_ResourceStatus(int id);

static __forceinline TreeNode* Lookup(unsigned k) {
  TreeNode* n = 0;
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

// FUNCTION: 00b7ad4b
void __stdcall Handle_NotifyCallbacks(unsigned k, Msg* m) {
  m->handled = 0;
  TreeNode* n = Lookup(k);
  Res* r = n->res;
  Res* p = r;
  InterlockedIncrement(&r->refs);
  for (;;) {
    if (g_notifyHook) {
      long hr = g_notifyHook(p->id, m);
      if (hr < 0 || m->handled != 0) break;
    }
    long hr = p->fn(p->id, m, p->ctx);
    p = p->next;
    if (m->handled != 0 || p == 0 || hr < 0) break;
  }
  InterlockedDecrement(&r->refs);
  if ((r->flags & 1) && r->refs == 0)
    Query_ResourceStatus(r->id);
}
