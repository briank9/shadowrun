// STATUS: MATCH (gen_clusters: H15)
// DOES: [Containers] Removes one 4-byte entry from an array and moves the later entries forward.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// `p = v->erase(p);` on a VS2005 std::vector<int> (real STL, _SECURE_SCL 0: memmove_s of the tail).
#define _SECURE_SCL 0
#include <vector>
struct It { std::vector<int>* v; std::vector<int>::iterator p; void Erase(); };

// FUNCTION: 0093d9b0
void It::Erase() { p = v->erase(p); }
