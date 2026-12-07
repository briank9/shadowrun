// STATUS: 95.2% operand order of the two address modes differs ([eax+edx] / [eax+ecx] in the original, ours [edx+eax] / [ecx+eax]); the other 10 lines match
struct AIMap {
    char pad_0[8];
    char* tbl;
    void AIMap_SetNodeEntry(int idx, unsigned short a, unsigned short b);
};
// FUNCTION: 0060c190
void AIMap::AIMap_SetNodeEntry(int idx, unsigned short a, unsigned short b) {
    tbl[idx * 0x40 + 0x20] = 1;
    *(unsigned*)(tbl + idx * 0x40 + 0x24) = ((unsigned)b << 16) | (unsigned)a;
}
