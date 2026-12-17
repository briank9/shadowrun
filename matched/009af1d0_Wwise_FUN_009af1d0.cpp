// STATUS: MATCH
struct WNode { WNode* next; unsigned key; char data; };
struct WMgr {
    char pad0[0xe0];
    WNode* head;
    unsigned char Find(unsigned k);
};
// FUNCTION: 009af1d0
unsigned char WMgr::Find(unsigned k) {
    WNode* p = head;
    if (!p) return 0;
    do {
        if (p->key == k) {
            char* r = (char*)p + 8;
            if (!r) return 0;
            return *r;
        }
        p = p->next;
    } while (p);
    return 0;
}
