// STATUS: MATCH
// DOES: [AI] Creates the empty AI map of the world.
// NAME: gaia::AIMap::AIMap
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
union _LARGE_INTEGER;
extern "C" __declspec(dllimport) int __stdcall QueryPerformanceFrequency(_LARGE_INTEGER* f);

void* __stdcall Mem_AllocWithTlsHeap(unsigned size, void* heap);   // 0x4665d0
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
extern void* g_heap;

struct Blk32 { int d[8]; void CopyFrom(const Blk32* src); };  // 0x5e6eb0
extern const Blk32 g_defBlk;

struct PathObjs {
  static void* operator new(unsigned size) {
    void* p = Mem_AllocWithTlsHeap(size, g_heap);
    if (p == 0) throw std::bad_alloc();
    return p;
  }
  static void operator delete(void* p, int) {}
  PathObjs() throw();   // 0x5d5690
  int d[0xab8 / 4];
};

extern int g_e08, g_e0c, g_e10, g_e14, g_e18, g_e1c, g_e20, g_e24, g_e28, g_e2c;
extern Blk32 g_blkA, g_blkB, g_blkC;
extern PathObjs* g_pathObjs;
extern _LARGE_INTEGER g_freq;

struct AIMap {
  int f0;
  char b4;
  char b5, b6, b7, b8, b9, ba;
  AIMap();
};

// FUNCTION: 005d86b0
AIMap::AIMap()
{
  b5 = 0; b6 = 0; b7 = 0; b8 = 0; ba = 0; b9 = 0;
  f0 = 0;
  g_e2c = 0; g_e28 = 0; g_e24 = 0; g_e20 = 0; g_e1c = 0;
  g_e18 = 0; g_e14 = 0; g_e10 = 0; g_e0c = 0; g_e08 = 0;
  g_blkA.CopyFrom(&g_defBlk);
  g_blkB.CopyFrom(&g_defBlk);
  g_blkC.CopyFrom(&g_defBlk);
  g_pathObjs = new PathObjs();
  QueryPerformanceFrequency(&g_freq);
}
