// STATUS: 53.2% dead first arg is loaded into ecx in the original (ours uses eax); flags test uses eax scratch
#include <string.h>

void* __stdcall Pool_AllocSized(unsigned n, unsigned* flags);

// FUNCTION: 00466530
void* Heap_AllocWithFlags(int unused, unsigned* flags, unsigned n)
{
    (void)*(volatile int*)&unused;
    void* p = Pool_AllocSized(n, flags);
    if (p != 0) {
        unsigned char bit = (unsigned char)((*flags >> 30) & 1);
        if (bit != 0)
            memset(p, 0, n);
        return p;
    }
    return 0;
}
