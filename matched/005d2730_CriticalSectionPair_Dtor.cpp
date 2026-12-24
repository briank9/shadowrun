// STATUS: MATCH
// DOES: [AI] Destroys a search for a good place on the AI map.
// NAME: gaia::Search::~Search
// CriticalSectionPair_Dtor: object dtor - deletes two critical sections, then the members are destroyed:
// a game-allocator vector at +0x190 (inline _Tidy) and two sub-objects at +0xcc / +0x8 (dtor 0x5fbd50).
struct _RTL_CRITICAL_SECTION;
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(_RTL_CRITICAL_SECTION* cs);
extern void* g_heap;                                   // DAT_011e86d8
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();

struct Sub {
  int d[0x31];                                         // 0xc4 bytes
  ~Sub();                                              // 0x5fbd50
};

struct Vec {
  int alloc;                                           // +0x00
  void* first;                                         // +0x04
  void* last;                                          // +0x08
  void* end;                                           // +0x0c
  ~Vec() {
    if (first != 0) Mem_FreeOrRelease(first, g_heap);
    first = 0;
    last = 0;
    end = 0;
  }
};

struct CritSec { int d[6]; };

struct CSPair {
  int pad_0[2];
  Sub a;                                               // +0x8
  Sub b;                                               // +0xcc
  Vec v;                                               // +0x190
  int pad_1a0[(0x520 - 0x1a0) / 4];
  CritSec cs1;                                         // +0x520
  CritSec cs2;                                         // +0x538
  ~CSPair();
};

// FUNCTION: 005d2730
CSPair::~CSPair() {
  DeleteCriticalSection((_RTL_CRITICAL_SECTION*)&cs2);
  DeleteCriticalSection((_RTL_CRITICAL_SECTION*)&cs1);
}
