// STATUS: MATCH
// DOES: [Network] Creates the entry for a friend's match, fills it with the answer of the search and adds one more value.
// NAME: sr::SrFriendGameSearch::CreateEntryWithInfo
// sr::SrGameSearch::vf08: p = new SrLiveAdvertisedGame(a, b); p->vf04(b); p->Set(c); return p;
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
extern void* g_heap;

struct SrLiveAdvertisedGame {
  static void* operator new(unsigned size) {
    void* p = Mem_AllocWithTlsHeap(size, g_heap);
    if (p == 0) throw std::bad_alloc();
    return p;
  }
  static void operator delete(void* p) { Mem_FreeOrRelease(p, g_heap); }
  SrLiveAdvertisedGame(int a, int b);   // 0x73b100
  virtual void vf00(); virtual void vf01(); virtual void vf02(); virtual void vf03();
  virtual void vf04(int b);
  void Set(int c);   // 0x654570
  char d[0x2b4];
};

namespace sr {
struct SrGameSearch {
  SrLiveAdvertisedGame* vf08(int a, int b, int c);
};
}

// FUNCTION: 0073b430
SrLiveAdvertisedGame* sr::SrGameSearch::vf08(int a, int b, int c)
{
  SrLiveAdvertisedGame* p = new SrLiveAdvertisedGame(a, b);
  p->vf04(b);
  p->Set(c);
  return p;
}
