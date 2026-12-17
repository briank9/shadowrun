// FUNCTION: 0x009a2f10
// COMPILER: 1310
// FLAGS: /O2 /Gy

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
