// STATUS: MATCH
// DOES: [Core] Removes all objects from a group and lets each of them forget the group.
// NAME: Elemental::Group::RemoveAll
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;

struct LNode {
  LNode* next;
  LNode* prev;
};

struct List {
  int alval;
  LNode* head;
  unsigned int size;
  LNode* Erase(LNode* p) {
    LNode* n = p->next;
    if (p != head) {
      p->prev->next = p->next;
      p->next->prev = p->prev;
      Mem_FreeOrRelease(p, DAT_011e86d8);
      --size;
    }
    return n;
  }
};

struct Entry {
  char pad[0x10];
  int f10;
};

struct Walker {
  List* list;
  LNode* cur;
  Walker(List* l) : list(l), cur(0) {}
  void Reset();
  Entry* Next();
};

struct Cache {
  char pad[0x150];
  List list;
  void ClearAll();
};

// FUNCTION: 00570960
void Cache::ClearAll()
{
  Walker w(&list);
  w.Reset();
  Entry* e;
  while ((e = w.Next()) != 0) {
    w.cur = w.list->Erase(w.cur);
    e->f10 = 0;
  }
}
