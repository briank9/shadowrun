// STATUS: MATCH (std::map<int,vector<int>> walk + std::find; needs _SECURE_SCL 0)
// DOES: [Menus] Finds the action that a key belongs to in the table of key settings; returns 0 when no action uses the key.
#define _SECURE_SCL 0
#include <map>
#include <vector>
#include <algorithm>

struct Owner {
    char pad_0[0x1d0];
    std::map<int, std::vector<int> > m;
    int FindOwnerByValue(int v);
};

// FUNCTION: 00463220 ?FindOwnerByValue@Owner@@QAEHH@Z
int Owner::FindOwnerByValue(int v)
{
    for (std::map<int, std::vector<int> >::iterator it = m.begin(); it != m.end(); ++it) {
        if (std::find(it->second.begin(), it->second.end(), v) != it->second.end())
            return it->first;
    }
    return 0;
}
