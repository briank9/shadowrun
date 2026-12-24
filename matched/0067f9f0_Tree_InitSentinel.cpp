// STATUS: MATCH
// DOES: [Core] Sets up an empty sorted tree.
// NAME: Tree_InitEmpty_0067f9f0
struct Tree_SentinelNode {
    Tree_SentinelNode* n0;                              // +0
    Tree_SentinelNode* n4;                              // +4
    Tree_SentinelNode* n8;                              // +8
    char pad_c[0x6d];                                   // +0xc
    unsigned char flag79;                               // +0x79
};
int Node_Alloc_67e170();                                // 0x0067e170
struct Tree_Sent {
    char pad_0[4];                                      // +0
    Tree_SentinelNode* head;                            // +4
    int count;                                          // +8
    Tree_Sent* Tree_InitSentinel(int a, int b);
};
// FUNCTION: 0x0067f9f0
Tree_Sent* Tree_Sent::Tree_InitSentinel(int a, int b) {
    head = (Tree_SentinelNode*)Node_Alloc_67e170();
    head->flag79 = 1;
    head->n4 = head;
    head->n0 = head;
    head->n8 = head;
    count = 0;
    return this;
}
