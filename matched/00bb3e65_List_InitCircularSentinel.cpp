// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Containers] Makes a list of the font engine empty.
// NAME: FontList_Init
struct ListHead {
    int* head;      // +0x0
    int count;      // +0x4
    int sentinel;   // +0x8
    ListHead* tail; // +0xc
};

// FUNCTION: 00bb3e65
void __stdcall List_InitCircularSentinel(ListHead* p) {
    p->count = 0;
    p->sentinel = 0;
    p->head = &p->sentinel;
    p->tail = p;
}
