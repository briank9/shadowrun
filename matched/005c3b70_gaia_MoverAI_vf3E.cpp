// STATUS: MATCH
// DOES: [AI] Looks up by name the character, the fixed target and the listed characters of an AI after loading.
// NAME: gaia::MoverAI::ResolveNames
// gaia::MoverAI::vf3E (0x5c3b70): Encounter::vf3E, then vfunc 0x21c on +0x1d4, resolve the name at +0x270 into the
// handle at +0x284, and append the handle of every entry of the handle vector (+0x264) to the list at +0x274.
char __fastcall Str_IsBlankWide(const void* s);         // 0x466dc0

struct Target {
  int pad_0;
  unsigned handle;                                        // +0x4
};
struct MapHolder {
  Target* Map_LockedFindHandle(const void* p, int one);   // 0x4b7160
};
extern MapHolder* g_map;
inline Target* Lookup(const unsigned& h) { return g_map->Map_LockedFindHandle(&h, 1); }

struct HRef {
  unsigned h;
  HRef(Target* t) { if (t != 0) h = t->handle; else h = 0; }
};

struct ListNode { ListNode* next; ListNode* prev; HRef val; };
struct HList {
  int alloc;
  ListNode* head;                                         // +0x4
  int size;
  ListNode* _Buynode(ListNode* next, ListNode* prev, const HRef& v);   // 0x46c7b0
  void _Incsize(unsigned n);                              // 0x46c390
  void push_back(const HRef& v) {
    ListNode* where = head;
    ListNode* n = _Buynode(where, where->prev, v);
    _Incsize(1);
    where->prev = n;
    n->prev->next = n;
  }
};

namespace gaia {
struct Encounter {
  void** vt;
  void vf3E();                                            // 0x5c9530
};
struct MoverAI : Encounter {
  char pad_4[0x1d0];
  int f1d4;                                               // +0x1d4
  char pad_1d8[0x264 - 0x1d8];
  unsigned* hBegin;                                       // +0x264
  unsigned* hEnd;                                         // +0x268
  int pad_26c;
  int name;                                               // +0x270
  HList list;                                             // +0x274
  char pad_280[4];
  unsigned h284;                                          // +0x284
  void vf3E();
};

// FUNCTION: 005c3b70
void MoverAI::vf3E() {
  Encounter::vf3E();
  ((void (__thiscall*)(MoverAI*, int*))vt[0x21c / 4])(this, &f1d4);
  if (!Str_IsBlankWide(&name)) {
    Target* t = g_map->Map_LockedFindHandle(&name, 1);
    if (t != 0) h284 = t->handle; else h284 = 0;
  }
  int n = hBegin == 0 ? 0 : hEnd - hBegin;
  for (int i = 0; i < n; i++) {
    list.push_back(HRef(Lookup(hBegin[i])));
  }
}
}
