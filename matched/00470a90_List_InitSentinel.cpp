// FLAGS: /O2 /Gy /EHsc
// STATUS: MATCH
// DOES: [Core] Sets up an empty sorted tree.
// NAME: Tree_InitEmpty_00470a90
struct ListNode {
    ListNode* link0;
    ListNode* link4;
    ListNode* link8;
    char pad_0c[0x39 - 12];
    char flag39;
};
ListNode* __cdecl Node_Alloc(void);
struct List {
    char pad_0[4];
    ListNode* head;
    int count;
    List* InitSentinel();
};
// FUNCTION: 00470a90
List* List::InitSentinel()
{
    head = Node_Alloc();
    head->flag39 = 1;
    head->link4 = head;
    head->link0 = head;
    head->link8 = head;
    count = 0;
    return this;
}
