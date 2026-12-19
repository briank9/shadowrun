// FUNCTION: 0x00ad9c60
// STATUS: 0.6% (draft partial; hkDeferredConstraintOwner ctor)
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#include <windows.h>
#include <intrin.h>
extern DWORD DAT_0195b8f8;
extern void* g_hkDeferredVtbl[];

void hkDeferredConstraintOwner_ctor_dtor(unsigned int* self, unsigned int a2, int info) {
    self[0xc] = *(unsigned int*)(info + 0x30);
    self[0xd] = *(unsigned int*)(info + 0x34);
    self[0xe] = *(unsigned int*)(info + 0x38);
    self[0xf] = *(unsigned int*)(info + 0x3c);
    int ctx = *(int*)(info + 4);
    char* tls = (char*)TlsGetValue(DAT_0195b8f8);
    void** cur = *(void***)(tls + 4);
    if (cur < *(void***)(tls + 0xc)) {
        cur[0] = (void*)"TtNarrowPhase";
        cur[1] = (void*)(unsigned int)__rdtsc();
        *(void***)(tls + 4) = cur + 3;
    }
    int idx = *(int*)(info + 0x14);
    unsigned int base = *(unsigned int*)(idx * 4 + *(int*)(ctx + 0x60));
    int count = (idx + 1 == *(int*)(ctx + 100)) ? *(int*)(ctx + 0x5c) : 0x200;
    unsigned int p = base + 0x80;
    unsigned int end = base + count;
    unsigned int next = base + 0x100;
    if (p < end) {
        if (end <= next) next = 0;
    } else {
        p = 0; next = 0;
    }
    if (p) {
        int elem = self[4] + 0x1b00 + (*(char*)(base + 0x10)) * 0x3c;
        self[0x10] = elem;
        *(char*)(self + 8) = *(char*)(elem + 0x10);
    }
}
