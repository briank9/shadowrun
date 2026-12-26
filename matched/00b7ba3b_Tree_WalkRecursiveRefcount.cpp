// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Sends a message to a menu object and all elements below it.
// NAME: XuiBroadcastToTree
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile*);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);

struct Res { int id; char pad[0xc]; long refs; unsigned flags; };
struct Child { unsigned h; char pad[0x1c]; Child* next; };
struct Inner { char pad[0x18]; Child* first; };
struct TreeNode { char pad[0xc]; Res* res; char pad2[0x10]; Inner* inner; };
struct HEntry { unsigned short tag; unsigned char flags; char pad; TreeNode* obj; int x; };

extern unsigned g_handleCount;
extern HEntry* volatile g_handlePages[];

void __stdcall Resource_InvokeChainForHandle(int id, int arg);
int __stdcall Query_ResourceStatus(int id);

// FUNCTION: 00b7ba3b
void __stdcall Tree_WalkRecursiveRefcount(TreeNode* node, int arg) {
  Inner* in = node->inner;
  Resource_InvokeChainForHandle(node->res->id, arg);
  Child* c = in->first;
  while (c) {
    unsigned k = c->h;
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
    c = c->next;
    Tree_WalkRecursiveRefcount(n, arg);
    InterlockedDecrement(&n->res->refs);
    Res* r = n->res;
    if ((r->flags & 1) && r->refs == 0)
      Query_ResourceStatus(r->id);
  }
}
