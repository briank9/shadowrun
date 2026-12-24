// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Core] Sets up an empty sorted tree with text keys.
// NAME: TextTree_InitEmpty_0057d600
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
// FUNCTION: 0057d600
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
