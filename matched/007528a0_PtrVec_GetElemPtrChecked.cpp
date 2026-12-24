// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /MD
// FUNCTION: 007528a0
#define _SECURE_SCL 0
#include <vector>
struct V { char pad[0x258]; std::vector<int> v; int Get(int i); };
int V::Get(int i) { if (i < 0) return 0; if (i >= (int)v.size()) return 0; return v[i]; }
