// STATUS: MATCH
// DOES: [Core] Sets up an empty sorted tree.
// NAME: Tree_InitEmpty_0067fb20
struct ListNode {
    ListNode* link0;
    ListNode* link4;
    ListNode* link8;
    char pad_c[0x149 - 0xc];
    char flag149;
};

ListNode* Node_New_0067e1f0();

struct ListHead {
    char pad_0[4];
    ListNode* sentinel;
    int count;
    ListHead& InitSentinel(int, int);
};

// FUNCTION: 0067fb20
ListHead& ListHead::InitSentinel(int, int)
{
    sentinel = Node_New_0067e1f0();
    sentinel->flag149 = 1;
    sentinel->link4 = sentinel;
    sentinel->link0 = sentinel;
    sentinel->link8 = sentinel;
    count = 0;
    return *this;
}
