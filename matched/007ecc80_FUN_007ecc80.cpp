// STATUS: MATCH
// DOES: [Containers] Searches a std::set from start to end for the entry with this 64-bit key and returns its value, or -1 when there is none.
// FUNCTION: 007ecc80
// FLAGS: /O2 /Gy /EHsc /MD
#define _SECURE_SCL 0
#include <set>
struct Item { int val; unsigned __int64 key; bool operator<(const Item& o) const { return key < o.key; } };
typedef std::set<Item> Set;
struct Owner_007ecc80 {
    char pad[0x83c];
    Set m_set;
    int find(const unsigned __int64& key);
};
int Owner_007ecc80::find(const unsigned __int64& key) {
    for (Set::iterator it = m_set.begin(); it != m_set.end(); ++it) {
        if (it->key == key) return it->val;
    }
    return -1;
}
