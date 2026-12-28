// STATUS: MATCH
// FUNCTION: 0x009a2f10
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Returns 1 when the address in the argument lies outside the block at +0x18 of the object (+0x14 entries of 56 bytes), else 0.
// NAME: Wwise_Pool_IsOutside56

struct Block { char pad[0x38]; };
struct Pool {
    int pad[5];
    unsigned int count;
    Block* base;
    int Check(Block* p) {
        if (p >= base && p < base + count)
            return 0;
        return 1;
    }
};
int (Pool::*p_keep)(Block*) = &Pool::Check;
