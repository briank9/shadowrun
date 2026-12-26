// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Sends a message to a menu object and all elements below it, given its handle.
// NAME: XuiBroadcastMessage
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile*);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);

struct Res { int id; char pad[0xc]; long refs; unsigned flags; };
struct TreeNode { char pad[0xc]; Res* res; };
struct HEntry { unsigned short tag; unsigned char flags; char pad; TreeNode* obj; int x; };

extern int g_handleCtx;
extern unsigned g_handleCount;
extern HEntry* volatile g_handlePages[];

unsigned __stdcall Handle_Resolve(int h, int ctx);
int __stdcall Tree_WalkRecursiveRefcount(TreeNode* n, int arg);
int __stdcall Query_ResourceStatus(int id);

// FUNCTION: 00b7bdd2
int __stdcall Tree_RefcountWalkByHandle(int h, int arg) {
  unsigned k = Handle_Resolve(h, g_handleCtx);
  TreeNode* n = 0;
  if (k != 0) {
    unsigned idx = k & 0xffff;
    if (idx < g_handleCount) {
      HEntry* page = g_handlePages[idx >> 9]; HEntry* e = page + (idx & 0x1ff);
      if ((e->flags & 1) && e->tag == (unsigned short)(k >> 16))
        n = e->obj;
    }
  }
  InterlockedIncrement(&n->res->refs);
  Tree_WalkRecursiveRefcount(n, arg);
  InterlockedDecrement(&n->res->refs);
  Res* r = n->res;
  if ((r->flags & 1) && r->refs == 0)
    Query_ResourceStatus(r->id);
  return 0;
}
