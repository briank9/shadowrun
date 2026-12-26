// STATUS: MATCH (built with VS .NET 2003: COMPILER 1310)
// COMPILER: 1310
// FLAGS: /O2 /Gy /EHsc /c /nologo
// DOES: [Audio] Takes the first entry out of a linked list; returns 1, or 2 when the list is empty.
// NAME: AkList_RemoveFirst_0099ab20
struct Node99ab20 { char pad_0[0xc]; Node99ab20* next; };
struct Q99ab20 {
    Node99ab20* p0;       // +0x00
    Node99ab20* p4;       // +0x04
    int n8;               // +0x08
    int Fn99ab20();
};

// FUNCTION: 0099ab20
int Q99ab20::Fn99ab20() {
    Node99ab20* n = p0;
    if (n == 0) return 2;
    Node99ab20* m = n->next;
    if (m == 0) {
        p0 = m;
        p4 = m;
        n8--;
        return 1;
    }
    p0 = m;
    n8--;
    return 1;
}
