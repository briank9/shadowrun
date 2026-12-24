// STATUS: MATCH
// DOES: [Core] Lets an object reference point to another object and corrects the user counts of both.
// NAME: HandleRef_Assign
// Ref-counted handle assignment: AddRef the new node, Release the old one via the handle table, store new handle.
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile*);

struct TestNode {
  int pad_0;
  unsigned handle;
  int pad_8;
  long refs;
  void Destroy();   // 0x46d8c0
};

struct HandleEntry {
  TestNode* obj;
  unsigned tag;
};
extern HandleEntry g_HandleTable[];

__forceinline TestNode* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  TestNode* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct NodeRef {
  unsigned handle;
  NodeRef& operator=(TestNode* n);
};

// FUNCTION: 0047c770
NodeRef& NodeRef::operator=(TestNode* n) {
  if (n) InterlockedIncrement(&n->refs);
  TestNode* old = Resolve(&g_HandleTable[handle & 0xffff], handle);
  if (old && InterlockedDecrement(&old->refs) == 0)
    old->Destroy();
  if (n)
    handle = n->handle;
  else
    handle = 0;
  return *this;
}
