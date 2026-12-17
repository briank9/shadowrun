// STATUS: MATCH (gen_clusters: H15)
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// `p = v->erase(p);` on a VS2005 std::vector<int> (real STL, _SECURE_SCL 0: memmove_s of the tail).
#define _SECURE_SCL 0
#include <vector>
struct It { std::vector<int>* v; std::vector<int>::iterator p; void Erase(); };

// FUNCTION: 0086b5f0
void It::Erase() { p = v->erase(p); }
