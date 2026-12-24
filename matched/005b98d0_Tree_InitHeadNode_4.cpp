// STATUS: MATCH
// DOES: [Core] Sets up an empty sorted tree with text keys.
// NAME: TextTree_InitEmpty_005b98d0
struct Tree_HeadNode {
    Tree_HeadNode* n0;                                  // +0
    Tree_HeadNode* n4;                                  // +4
    Tree_HeadNode* n8;                                  // +8
    char pad_c[13];                                     // +0xc
    unsigned char flag19;                               // +0x19
};
int Ctor_InitTripleHandle();                            // 0x005b8fe0
struct Tree_Hdr {
    char pad_0[4];                                      // +0
    Tree_HeadNode* head;                                // +4
    int count;                                          // +8
    Tree_Hdr* Tree_InitHeadNode_4(int a, int b);
};
// FUNCTION: 0x005b98d0
Tree_Hdr* Tree_Hdr::Tree_InitHeadNode_4(int a, int b) {
    head = (Tree_HeadNode*)Ctor_InitTripleHandle();
    head->flag19 = 1;
    head->n4 = head;
    head->n0 = head;
    head->n8 = head;
    count = 0;
    return this;
}
