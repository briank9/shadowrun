// STATUS: MATCH twin of 00b75993
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Writes a property of a menu object by its number, through the class that holds it.
// NAME: XuiObjectSetProperty
struct Node { char pad_0[0x18]; char* arr; char pad_1c[4]; Node* next; unsigned base; unsigned count; };
struct Obj { unsigned handle; Obj* parent; char pad_8[0x10]; Node* node; char pad_1c[4]; unsigned ctx; };
struct HEntry { unsigned short tag; unsigned char flags; char pad; Obj* obj; int x; };

extern unsigned g_handleCount;                 // 0x19874e4
extern HEntry* volatile g_handlePages[];        // 0x19872c8

__forceinline Obj* Lookup(unsigned h) {
  Obj* o = 0;
  if (h != 0) {
    unsigned i = h & 0xffff;
    if (i < g_handleCount) {
      HEntry* page = g_handlePages[i >> 9]; HEntry* e = page + (i & 0x1ff);
      if ((e->flags & 1) && e->tag == (unsigned short)(h >> 16))
        o = e->obj;
    }
  }
  return o;
}

int __stdcall Xui_SetPropertyByType(unsigned ctx, int a, char* p, unsigned h, int b);   // 0xb77b3f

// FUNCTION: 00b77cf1
int __stdcall Thunk_Call751cb_00b77cf1(unsigned h, unsigned idx, int a, int b) {
  Obj* o = Lookup(h);
  if (o == 0) return 0x8030000a;
  Node* n = o->node;
  unsigned ctx = o->ctx;
  for (;;) {
    if (idx >= n->base && idx < n->base + n->count)
      return Xui_SetPropertyByType(ctx, a, (idx - n->base) * 0x34 + n->arr, h, b);
    n = n->next;
    if (n == 0) break;
    o = o->parent;
    h = o->handle;
    ctx = o->ctx;
  }
  return 0x80300007;
}
