// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Bots] Exchanges two entries of 32 bytes in the wishes of a bot.
#define _SECURE_SCL 0
#include <algorithm>
#include <vector>

struct LoadOutValue32 {
  __int64 d;
  LoadOutValue32(const LoadOutValue32& o) : d(o.d) {}
  LoadOutValue32& operator=(const LoadOutValue32& o) { d = o.d; return *this; }
};
struct LoadOutEntry32 { float key; int b; int c; LoadOutValue32 cc; float e; int f; };
inline bool operator<(const LoadOutEntry32& x, const LoadOutEntry32& y) { return x.key > y.key; }
typedef std::vector<LoadOutEntry32>::iterator It;

// FUNCTION: 0089fdc0 ??$swap@ULoadOutEntry32@@@std@@YAXAAULoadOutEntry32@@0@Z
template void std::swap<LoadOutEntry32>(LoadOutEntry32&, LoadOutEntry32&);
