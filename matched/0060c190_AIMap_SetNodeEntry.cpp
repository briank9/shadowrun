// STATUS: MATCH
// DOES: [Physics] Switches on the filter for the chosen ray of a group and stores the filter of two 16-bit numbers.
struct Node { char pad[0x20]; char flag; char p2[3]; unsigned v; char p3[0x18]; };
struct AIMap {
    char pad_0[8];
    char* tbl;
    void AIMap_SetNodeEntry(int idx, unsigned short a, unsigned short b);
};
// FUNCTION: 0060c190
void AIMap::AIMap_SetNodeEntry(int idx, unsigned short a, unsigned short b) {
    { Node* n = (Node*)tbl + idx; n->flag = 1; }
    { Node* n = (Node*)tbl + idx; n->v = ((unsigned)b << 16) | (unsigned)a; }
}
