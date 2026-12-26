// STATUS: MATCH
// DOES: [Audio] Finds the settings of a child by its id and returns the first switch; 0 when there are none.
// NAME: Wwise::SwitchCntr_GetNodeSetting0_009af1d0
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
