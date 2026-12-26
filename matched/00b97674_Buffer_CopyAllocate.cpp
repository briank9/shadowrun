// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Copies the block with the data of custom properties of a menu file.
// NAME: XuiFileCustom_Load
// FUNCTION: 00b97674 ?CopyAllocate@Buffer@@QAEHPAXI@Z

#include <stddef.h>

void* __stdcall Mem_AllocWithFloatConst(size_t size);
extern "C" void* memcpy(void* dst, const void* src, size_t n);

struct Buffer {
    void* ptr;
    int CopyAllocate(void* src, size_t n);
};

int Buffer::CopyAllocate(void* src, size_t n) {
    void* p = Mem_AllocWithFloatConst(n);
    ptr = p;
    if (p == 0) {
        return 0x8007000e;
    }
    memcpy(p, src, n);
    return 0;
}
