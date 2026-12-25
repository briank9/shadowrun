// STATUS: MATCH
// DOES: [Containers] Replaces a sorted tree by a copy of another one.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#define _SECURE_SCL 0
#include <map>

struct Value { unsigned data[26]; };
typedef std::map<int, Value> Tree;

// FUNCTION: 006897f0 ?_Copy@?$_Tree@V?$_Tmap_traits@HUValue@@U?$less@H@std@@V?$allocator@U?$pair@$$CBHUValue@@@std@@@3@$0A@@std@@@std@@IAEXABV12@@Z
void Assign(Tree& dest, const Tree& source) {
    dest = source;
}
