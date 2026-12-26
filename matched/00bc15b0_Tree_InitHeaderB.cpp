// STATUS: MATCH
// DOES: [Containers] Constructor of an empty sorted tree.
// NAME: Map_ctor_00bc15b0

struct ListNode {
    ListNode* link0;
    ListNode* link4;
    ListNode* link8;
    char pad_c[0x15];
    char isnil;
};

ListNode* __cdecl ListNode_Alloc(void);

struct List {
    char pad_0[4];
    ListNode* head;
    int count;
    List* Init();
};

// FUNCTION: 00bc15b0
List* List::Init()
{
    head = ListNode_Alloc();
    head->isnil = 1;
    head->link4 = head;
    head->link0 = head;
    head->link8 = head;
    count = 0;
    return this;
}
