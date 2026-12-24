// STATUS: MATCH
// DOES: [AI] Adds one goal area to a platoon.
// NAME: sr::srPlatoon::AddGoalArea
// Owner::Add(item): link item into the list at +0x22c, reset +0x258, push new Wrapper(item) onto the vector at +0x21c.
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
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
extern void* DAT_011e86d8;

struct Item;
struct Wrapper {
  static void* operator new(unsigned size) {
    void* p = Mem_AllocWithTlsHeap(size, DAT_011e86d8);
    if (p == 0) throw std::bad_alloc();
    return p;
  }
  static void operator delete(void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
  Wrapper(Item* it);   // 0x846cf0
  int d[0x10 / 4];
};
struct ItemList { void Insert(Item* it); };              // 0x58f320
struct WrapperVec { void PushBack(Wrapper* const& w);   // 0x8475e0
  inline void Push(Wrapper* w) { PushBack(w); } };

struct Owner {
  char pad_0[0x21c];
  WrapperVec vec;        // +0x21c
  char pad_21d[0x22c - 0x21d];
  ItemList list;         // +0x22c
  char pad_22d[0x258 - 0x22d];
  float f258;            // +0x258
  void Add(Item* it);
};

// FUNCTION: 00847950
void Owner::Add(Item* it)
{
  if (it) {
    list.Insert(it);
    f258 = 0.0f;
    vec.Push(new Wrapper(it));
  }
}
