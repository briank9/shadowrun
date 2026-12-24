// STATUS: MATCH
// DOES: [HUD] Adds the HUD of a further player, gives it its part of the screen and has its fonts loaded.
// NAME: HudRenderer::AddWindow
struct Obj;
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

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

struct CRITICAL_SECTION_ { int d[6]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CRITICAL_SECTION_*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CRITICAL_SECTION_*);

struct Target { int pad_0; unsigned handle; };
struct HRef {
  unsigned h;
  HRef(Target* t) { if (t != 0) h = t->handle; else h = 0; }
};
struct ListNode { ListNode* next; ListNode* prev; HRef val; };
struct HList {
  int alloc;
  ListNode* head;
  int size;
  ListNode* _Buynode(ListNode* next, ListNode* prev, const HRef& v);   // 0x46c7b0
  void _Incsize(unsigned n);                                           // 0x46c390
  void push_back(const HRef& v) {
    ListNode* where = head;
    ListNode* n = _Buynode(where, where->prev, v);
    _Incsize(1);
    where->prev = n;
    n->prev->next = n;
  }
};

struct Slots {
  unsigned slots[4];
  char pad_10[0x48];
  CRITICAL_SECTION_ cs;     // +0x58
  char pad_70[0x14];
  HList list;               // +0x84
  void Update(int i);       // 0x6f8610
  void SetHandleAndNotify(Target* t);
  __forceinline void Queue(Target* t) {
    CRITICAL_SECTION_* c = &cs;
    EnterCriticalSection(c);
    HList* l = &list;
    HRef r(t);
    l->push_back(r);
    LeaveCriticalSection(c);
  }
};

// FUNCTION: 006faf50
void Slots::SetHandleAndNotify(Target* t)
{
  int i;
  for (i = 0; i < 4; i++) {
    if (Resolve(&g_HandleTable[slots[i] & 0xffff], slots[i]) == 0) goto found;
  }
  return;
found:
  if (t != 0) slots[i] = t->handle; else slots[i] = 0;
  Update(i);
  Queue(t);
}
