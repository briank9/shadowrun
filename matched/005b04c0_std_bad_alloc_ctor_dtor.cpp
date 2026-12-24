// STATUS: MATCH
// DOES: [Game logic] Finds the note about a watched object and brings its place up to date, or makes a new note.
// NAME: gaia::Condition_OnScreen::UpdateEntry
// Owner::ctor_dtor (0x5b04c0): finds the item whose handle resolves to param_2 (or the first item whose handle is
// dead) in the owner's item vector, refreshes it from the 12-float transform; otherwise allocates a new 0x50-byte
// item (throws bad_alloc on failure), constructs it and push_backs it.
namespace std {
class exception {
public:
  __declspec(dllimport) exception(const char* const& msg, int unused);
  __declspec(dllimport) virtual ~exception();
private:
  const char* _m_what;
  int _m_doFree;
};
class bad_alloc : public exception {
public:
  bad_alloc() : exception(_Msg(), 1) {}
  static const char* const& _Msg() { static const char* const m = "bad allocation"; return m; }
  virtual ~bad_alloc() {}
};
}

void* __stdcall Mem_AllocWithTlsHeap(unsigned size, void* heap);   // 0x4665d0
extern void* DAT_011e86d8;

struct Mat {
  float m[12];
};
struct Target { int pad_0; unsigned handle; };

struct HandleEntry { Target* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Target* ResolveH(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Target* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct HRef {
  unsigned h;
  Target* Get() { return ResolveH(&g_HandleTable[h & 0xffff], h); }
  void Set(Target* t) { if (t != 0) h = t->handle; else h = 0; }
};

struct Item {
  float m[12];                // +0x00
  HRef ref;                   // +0x30
  char pad_34[4];
  double t38;                 // +0x38
  char pad_40;
  unsigned char flag41;       // +0x41
  char pad_42[0xe];
  Item(const Mat* src, Target* tgt);              // 0x5af120
  void SetM(const Mat* s) {
    m[0] = s->m[0]; m[1] = s->m[1]; m[2] = s->m[2]; m[3] = s->m[3];
    m[4] = s->m[4]; m[5] = s->m[5]; m[6] = s->m[6]; m[7] = s->m[7];
    m[8] = s->m[8]; m[9] = s->m[9]; m[10] = s->m[10]; m[11] = s->m[11];
  }
  void* operator new(unsigned, void* where) { return where; }
};

struct ItemVec {
  void* alloc;
  Item** first;
  Item** last;
  Item** end;
  unsigned size() const { return first == 0 ? 0 : last - first; }
  unsigned capacity() const { return first == 0 ? 0 : end - first; }
  void _Insert_n(Item** where, unsigned n, Item* const& v);   // 0x5aff50
  void push_back(Item* v) {
    if (size() < capacity()) { Item** l = last; *l = v; last = l + 1; }
    else _Insert_n(last, 1, v);
  }
};

struct Owner {
  char pad_0[0xb8];
  ItemVec items;              // +0xb8
  Item* ctor_dtor(const Mat* param_1, Target* param_2);
};

// FUNCTION: 005b04c0
Item* Owner::ctor_dtor(const Mat* param_1, Target* param_2) {
  for (Item** p = items.first; p != items.last; ++p) {
    Target* o = (*p)->ref.Get();
    if (o == param_2) {
      (*p)->flag41 = 1;
      (*p)->SetM(param_1);
      return *p;
    }
    if (o == 0) {
      (*p)->flag41 = 1;
      (*p)->ref.Set(param_2);
      (*p)->SetM(param_1);
      (*p)->t38 = -1.0;
      return *p;
    }
  }
  void* mem = Mem_AllocWithTlsHeap(0x50, DAT_011e86d8);
  if (mem == 0) throw std::bad_alloc();
  Item* it = new (mem) Item(param_1, param_2);
  items.push_back(it);
  return it;
}
