// STATUS: MATCH
// DOES: [Magic] Fires the seed of the tree of life on the server.
// NAME: sr::TreeOfLife::FireProjectile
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

void Snapshot_CopyObjectState();               // 0x8d5e60
typedef void (*CopyFn)();

namespace sr { struct TreeOfLife; }

struct OrderFormProjectile {
  static void* operator new(unsigned size) {
    void* p = Mem_AllocWithTlsHeap(size, DAT_011e86d8);
    if (p == 0) throw std::bad_alloc();
    return p;
  }
  static void operator delete(void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
  OrderFormProjectile(int a, int kind, void* src, int b, int c, int d, int e, CopyFn fn);   // 0x8d1240
  virtual void v00();
  virtual void v01();
  virtual void Start();                           // slot 2
  void Setup(sr::TreeOfLife* owner, int x, int y);   // 0x8d1430
  int d[(0xc0 - 4) / 4];
};

namespace sr {
struct TreeOfLife {
  char pad_0[0x68];
  int f68;                                        // +0x68
  void vf32(int a, int b);
};
}

struct GameState { char pad[0x10d]; bool flag; };
extern GameState* g_gameState;

// FUNCTION: 0086dfb0
void sr::TreeOfLife::vf32(int a, int b)
{
  bool f = g_gameState->flag;
  if (f) {
    OrderFormProjectile* o = new OrderFormProjectile(a, 1, &f68, b, 0, 0, 0, Snapshot_CopyObjectState);
    o->Setup(this, 1, 1);
    o->Start();
  }
}
