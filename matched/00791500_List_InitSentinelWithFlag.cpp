// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Core] Creates an empty sorted tree with its end marker.
// NAME: Tree24_Init_00791500
struct ListNodeB {
    ListNodeB* link0;
    ListNodeB* link4;
    ListNodeB* link8;
    char pad_0c[0x15 - 12];
    char flag15;
};
ListNodeB* __cdecl Node_AllocB(void);
struct ListB {
    char pad_0[4];
    ListNodeB* head;
    int count;
    ListB* InitSentinelB();
};
// FUNCTION: 00791500
ListB* ListB::InitSentinelB()
{
    head = Node_AllocB();
    head->flag15 = 1;
    head->link4 = head;
    head->link0 = head;
    head->link8 = head;
    count = 0;
    return this;
}
