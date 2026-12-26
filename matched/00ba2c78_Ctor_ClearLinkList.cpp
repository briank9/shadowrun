// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Math] Frees all points of a closed outline (a ring of linked points).
// NAME: XuiPointRing_Clear
void __stdcall Pool_FreeSlotLocked(int p);

struct LinkList {
    char pad_0[0x10];
    int head;
    void ClearLinkList();
};

// FUNCTION: 00ba2c78
void LinkList::ClearLinkList() {
    int p = head;
    if (p != 0) {
        int next;
        do {
            next = *(int*)(p + 0x10);
            Pool_FreeSlotLocked(p);
            p = next;
        } while (next != head);
    }
    head = 0;
}
