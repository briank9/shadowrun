// COMPILER: 1310
// FLAGS: /O2 /Gy
// STATUS: MATCH
#include <string.h>
#pragma intrinsic(memset)
struct MemPool {
    char pad_0[0x14];
    unsigned int count;
    unsigned char* buf;
    void Wwise_FUN_009e1340();
};
// FUNCTION: 009e1340
void MemPool::Wwise_FUN_009e1340() { if (buf) memset(buf, 0, count * 4); }
