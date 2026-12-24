// STATUS: MATCH
// DOES: [Core] Returns the first object of a list of object references that still exists.
// NAME: HandleList_First_004f7a60
// List_PopFirstValid: walks a list of handles, returns the first one that still resolves to an object,
// erasing (and freeing) the dead nodes in front of it.
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
extern void* DAT_011e86d8;

struct Obj;
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];                 // 0x011e8cf0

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

struct Node { Node* next; Node* prev; unsigned h; };

struct HandleList {
  int pad_0;
  Node* head;
  int size;
  Node* erase(Node* where) {
    Node* n = where->next;
    if (where != head) {
      where->prev->next = where->next;
      where->next->prev = where->prev;
      Mem_FreeOrRelease(where, DAT_011e86d8);
      --size;
    }
    return n;
  }
  Obj* PopFirstValid();
};

// FUNCTION: 004f7a60
Obj* HandleList::PopFirstValid() {
  Node* end = head;
  for (Node* it = head->next; it != end; ) {
    Obj* o = Resolve(&g_HandleTable[it->h & 0xffff], it->h);
    if (o != 0) return o;
    it = erase(it);
  }
  return 0;
}
