// STATUS: MATCH
// DOES: [Menus] Returns whether the last window in a list is the current one.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#define _SECURE_SCL 0
#include <vector>
extern void* g_current;
struct Class {
    char pad[0x40];
    std::vector<void*> entries;
    void* Last() { if (!entries.size()) return 0; return entries[entries.size() - 1]; }
    int IsLastEqualsGlobal();
};

// FUNCTION: 00734be0
int Class::IsLastEqualsGlobal()
{
    if (Last() && Last() == g_current)
        return 1;
    return 0;
}
