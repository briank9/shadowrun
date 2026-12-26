// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Frees the data of a menu element: children, properties, timelines and named frames, and lets go of the shared tables.
// NAME: XuiNode_Destroy
typedef void(__stdcall* ElemFn)(void*);
struct VArray {
  int count;
  int elemSize;
  char data[1];
};
void __stdcall Array_ForEachThenFree(VArray* a, ElemFn fn);   // 0xba277b
void __stdcall Obj_DecRefAndFree(void* p);                   // 0xb97252
void __stdcall Value_FreeTreeRecursive(void* p);             // 0xb9a8c4
void __stdcall SafeFree_Object(void* p);                     // 0x427720

struct E16 {
  int a;
  int b;
  int c;
  int d;
  ~E16();
};
struct E32 {
  int a;
  void* buffer;
  int pad[6];
  ~E32();
};
struct Child {
  int x;
  ~Child();
};
struct Pool {
  void Release();   // 0xb97136
};
void __stdcall Obj_ReleaseTwoHandles(E16* p);         // 0xba26d6
void __stdcall Obj_ResetAndReleaseBuffers(E32* p);    // 0xba24f4

struct Node {
  void* mem;          // +0x00
  VArray* values;     // +0x04
  VArray* children;   // +0x08
  E16* e16;           // +0x0c
  int n16;            // +0x10
  Child* child;       // +0x14
  int f18;            // +0x18
  int n32;            // +0x1c
  E32* e32;           // +0x20
  unsigned flags;     // +0x24
  Pool* pool;         // +0x28
};

static inline int Count(VArray* a) { if (!a) return 0; return a->count; }
static inline void* Elem(VArray* a, int i) { return a->data + a->elemSize * i; }

// FUNCTION: 00b97288
void __stdcall Node_DestroyRecursive(Node* n) {
  int i;
  if (!(n->flags & 2)) {
    if (n->children) Array_ForEachThenFree(n->children, (ElemFn)Node_DestroyRecursive);
  } else {
    for (i = 0; i < Count(n->children); i++) {
      void* e = Elem(n->children, i);
      if (!(n->flags & 8))
        Node_DestroyRecursive((Node*)e);
      else
        Obj_DecRefAndFree(e);
    }
  }
  if ((n->flags & 2) && !(n->flags & 0x10)) {
    if (n->values)
      for (i = 0; i < n->values->count; i++) Value_FreeTreeRecursive(Elem(n->values, i));
  } else {
    if (n->values) Array_ForEachThenFree(n->values, Value_FreeTreeRecursive);
  }
  delete[] n->child;
  if (n->pool) {
    for (i = 0; i < n->n16; i++) {
      n->e16[i].a = 0;
      n->e16[i].d = 0;
    }
    E32* volatile& entries = n->e32;
    for (i = 0; i < n->n32; ++i)
      entries[i].buffer = 0;
    n->pool->Release();
  } else {
    SafeFree_Object(n->mem);
  }
  if (!(n->flags & 2)) {
    delete[] n->e16;
    delete[] n->e32;
  } else {
    for (i = 0; i < n->n32; i++) Obj_ResetAndReleaseBuffers(&n->e32[i]);
    for (i = 0; i < n->n16; i++) Obj_ReleaseTwoHandles(&n->e16[i]);
  }
}
