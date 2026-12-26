// STATUS: MATCH
// DOES: [Containers] Creates the first node of a sorted tree and makes the tree empty.
// NAME: Map_InitHead_00bc1040
// FUNCTION: 00bc1040 ?InitSentinelD@List@@QAEXXZ
struct SNode {
    SNode* f0;
    SNode* f4;
    SNode* f8;
    char pad_c[0x1d];
    char flag29;
};

SNode* Class_CreateDefaultNode();

struct List {
    char pad_0[4];
    SNode* head4;
    int f8;
    void InitSentinelD();
};

void List::InitSentinelD()
{
    head4 = Class_CreateDefaultNode();
    head4->flag29 = 1;
    head4->f4 = head4;
    head4->f0 = head4;
    head4->f8 = head4;
    f8 = 0;
}
