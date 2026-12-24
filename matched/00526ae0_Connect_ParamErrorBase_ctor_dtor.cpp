// STATUS: MATCH (handle lookup through an inline helper taking const unsigned& (index and tag read separately); prev node in a local in push_back)
// DOES: [Loading] Background job that loads objects from a file and adds them to the list of a map cell.
// NAME: Adept::CellBlock::LoadObjectsJob
// FUNCTION: 00526ae0
void __stdcall Mem_FreeOrRelease(void* p, void* heap);   // 0x466680
extern void* DAT_011e86d8;
extern int DAT_01279618;
extern int DAT_012790c4;

struct StrBuf {
  char* s;
  ~StrBuf();                                              // 0x40114f
  static void operator delete[](void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
};

struct MsgArray {
  StrBuf* p;
  int cap;
  MsgArray() : p(0), cap(0) {}
  ~MsgArray() { if (p != 0) delete[] p; }
};
struct ErrorLog {
  MsgArray msgs;
  int count;
  char buf[0x6608];
  ErrorLog() : count(0) { Reset(); }
  virtual ~ErrorLog() {}
  void Reset();                                           // 0x48e5b0
  void Dump();                                            // 0x48e5a0
};
int __cdecl Debug_Assert(const wchar_t* msg);            // 0x4811c0

struct Reader {
  virtual void v0(); virtual void v1();
  virtual unsigned Remaining();
};
struct Target;
struct HRef {
  unsigned h;
  HRef(Target* t);
};
struct HandleEntry { Target* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Target* ResolveH(HandleEntry* p, unsigned h) {
  unsigned hh = h;
  HandleEntry* q = p;
  Target* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  unsigned __int64 b = hh;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  if (a == b) return ((HandleEntry&)e).obj;
  return 0;
}
__forceinline Target* ResolveLate(HandleEntry* p, const unsigned& h) {
  volatile HandleEntry* q = p;
  Target* o = q->obj; unsigned t = q->tag;
  unsigned hh = h; volatile HandleEntry e; e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return ((HandleEntry&)e).obj;
  return 0;
}
static __forceinline Target* LookupTarget(const unsigned& h) { return ResolveLate(&g_HandleTable[h & 0xffff], h); }


struct Owner;
struct Target {
  int pad_0;
  unsigned handle;                                        // +0x4
  char pad_8[8];
  unsigned ownerHandle;                                   // +0x10
};

inline HRef::HRef(Target* t) { if (t != 0) h = t->handle; else h = 0; }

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
    ListNode* before = n->prev;
    before->next = n;
  }
};

struct Owner {
  int pad_0;
  unsigned handle;                                        // +0x4
  char pad_8[0xd8];
  HList list;                                             // +0xe0
};

struct Loaded {
  char pad_0[0x5c];
  int world;                                              // +0x5c
  unsigned h60;                                           // +0x60
};
Loaded* __cdecl Archive_ReadPolymorphicObject(Reader* r, ErrorLog* log, int a, int b, int c);   // 0x52a950

struct Stream {
  char pad_0[8];
  Reader* reader;                                         // +0x8
  char pad_c[4];
  Owner* owner;                                           // +0x10
};
struct Param {
  Stream* s;
  void Release();                                         // 0x489100
};

namespace Connect {
struct ParamErrorBase {
  static int __cdecl ctor_dtor(Param* p);
};

int __cdecl ParamErrorBase::ctor_dtor(Param* p) {
  Owner* owner = p->s->owner;
  Reader* rd = p->s->reader;
  Target* t;
  while (rd->Remaining() > 0) {
    ErrorLog log;
    Loaded* o = Archive_ReadPolymorphicObject(rd, &log, 0, 0, DAT_01279618);
    if (log.count > 0) {
      log.Dump();
      if (Debug_Assert(L"failed load, check spew log")) __debugbreak();
    }
    o->world = DAT_012790c4;
    t = LookupTarget(o->h60);
    owner->list.push_back(HRef(t));
    if (owner != 0) t->ownerHandle = owner->handle; else t->ownerHandle = 0;
  }
  p->Release();
  return 0;
}
}
