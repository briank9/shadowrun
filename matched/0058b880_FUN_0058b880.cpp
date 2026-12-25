// STATUS: MATCH
// DOES: [Game logic] Returns whether the mark at offset 0x30 is set or the list at offset 0x78 has entries.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#define _SECURE_SCL 0
#include <vector>
struct Obj {
    char pad_0[0x30];
    bool flag;
    char pad_31[0x78 - 0x31];
    std::vector<int*> v;
    int F();
};
// FUNCTION: 0058b880
int Obj::F()
{
    return flag || !v.empty();
}
