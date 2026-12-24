// STATUS: MATCH
// DOES: [Magic] Ends the hold of a lasting magic on essence; the held part comes back little by little.
// NAME: sr::Biped::ReleaseEssenceHold
namespace sr {
struct Obj {
  char pad[0x66c];
  float value;
};
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o; unsigned hh = h; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}


struct Entry {
  int key;
  bool active;
  char pad[11];
  float value;
};
struct Node {
  Node *next, *prev;
  Entry* entry;
};
struct Biped {
  char pad[0x1c];
  unsigned handle;
  char pad20[0x958];
  Node* head;
  bool vfB5(int);
};

// FUNCTION: 007d4fd0
bool Biped::vfB5(int key) {
  Obj* obj = Resolve(&g_HandleTable[handle & 0xffff], handle);
  Node* end = head;
  Node* i = end->next;
  while (i != end) {
    Entry* entry = i->entry;
    i = i->next;
    if (entry->key == key) {
      entry->active = true;
      entry->value = obj->value;
      return true;
    }
  }
  return false;
}
}
