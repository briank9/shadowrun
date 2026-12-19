// STATUS: MATCH (real VS2005 std::vector<int>::pop_back with _SECURE_SCL 0 and /MD)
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
