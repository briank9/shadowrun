// STATUS: MATCH (forceinline_find_flipped_guard)
// FUNCTION: 009a19e0 ?LookupIdAndCall@Table@@QAEHIH@Z
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Sets the share of the unchanged sound for a game object; returns 2 when it is not known.
// NAME: Wwise::RegistryMgr_SetDryLevel
struct Target {
    int SetField8c(int v);
};
struct Node {
    Node* next;
    unsigned int id;
    Target* target;
};
struct Table {
    char pad[0x28];
    Node* buckets[31];
    __forceinline Target** Find(unsigned int id) {
        Node* p = buckets[id % 31];
        while (p) {
            if (p->id == id) {
                return &p->target;
            }
            p = p->next;
        }
        return 0;
    }
    int LookupIdAndCall(unsigned int id, int v);
};
int Table::LookupIdAndCall(unsigned int id, int v) {
    Target** pp = Find(id);
    if (!pp) {
        return 2;
    }
    return (*pp)->SetField8c(v);
}
