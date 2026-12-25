// STATUS: MATCH (real VS2005 std::vector<int>::pop_back with _SECURE_SCL 0 and /MD)
// DOES: [Containers] Removes the last entry of an array of 4-byte entries, if there is one.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#define _SECURE_SCL 0
#include <vector>
struct Holder {
    std::vector<int> v;
    void f();
};
// FUNCTION: 00463600
void Holder::f() {
    if (!v.empty()) v.pop_back();
}
