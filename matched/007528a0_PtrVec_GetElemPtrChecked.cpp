// STATUS: MATCH
// DOES: [Containers] Returns the chosen entry of the array of pointers at offset 0x25c, or null when the number is too small or too large.
// FLAGS: /O2 /Gy /EHsc /MD
// FUNCTION: 007528a0
#define _SECURE_SCL 0
#include <vector>
struct V { char pad[0x258]; std::vector<int> v; int Get(int i); };
int V::Get(int i) { if (i < 0) return 0; if (i >= (int)v.size()) return 0; return v[i]; }
