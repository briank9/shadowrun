// STATUS: MATCH
// DOES: [Physics] Destroys the physics body of a character and the areas around him.
// NAME: sr::BipedGlue::~BipedGlue
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_listHeap;

struct Obj {
  virtual void Release(int mode);
  short count4;
  short refcount6;
  void DecrementRefAndRelease();
  void RemoveValue(void* list);
  void DecRefInline() {
    if (count4 != 0) {
      refcount6 = refcount6 - 1;
      if (refcount6 == 0) Release(1);
    }
  }
};
extern void* g_ptrList;

struct ListNode { ListNode* next; ListNode* prev; int val; };
struct List {
  int al;
  ListNode* head;
  int size;
  ~List() { Tidy(); }
  void Tidy() {
    clear();
    Mem_FreeOrRelease(head, g_listHeap);
    head = 0;
  }
  void clear() {
    ListNode* p = head->next;
    head->next = head;
    head->prev = head;
    size = 0;
    for (ListNode* n; p != head; p = n) {
      n = p->next;
      Mem_FreeOrRelease(p, g_listHeap);
    }
  }
};

namespace Havok {
struct CharacterPhantomGlue {
  virtual ~CharacterPhantomGlue();
  char pad_4[0xac];
};
}

namespace sr {
struct BipedGlue : Havok::CharacterPhantomGlue {
  Obj* f_b0;
  Obj* f_b4;
  char pad_b8[0x18];
  Obj* f_d0[3];
  int pad_dc;
  Obj* f_e0;
  Obj* f_e4;
  List list;
  virtual ~BipedGlue();
};

// FUNCTION: 008cbfb0 ??1BipedGlue@sr@@UAE@XZ
BipedGlue::~BipedGlue()
{
  if (f_b4) {
    f_b4->RemoveValue(g_ptrList);
    f_b4->DecrementRefAndRelease();
  }
  if (f_b0) f_b0->DecrementRefAndRelease();
  if (f_e0) f_e0->DecrementRefAndRelease();
  if (f_e4) f_e4->DecRefInline();
  for (int i = 0; i < 3; i++) {
    if (f_d0[i]) f_d0[i]->DecrementRefAndRelease();
  }
}
}
