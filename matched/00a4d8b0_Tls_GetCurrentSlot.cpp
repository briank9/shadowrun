// STATUS: MATCH
// DOES: [Containers] Frees the memory of a table with 4-byte keys unless it is not its own.
// NAME: hkPointerMap32_dtor
#include <windows.h>
extern DWORD DAT_0195b754;
struct Tls_Obj { void Pool_FreeBlock(unsigned int a, unsigned int b, int c); };
struct Tls_Slot {
    unsigned int f0; unsigned int f1; unsigned int f2;
    void Tls_GetCurrentSlot(void);
};
// FUNCTION: 00a4d8b0
void Tls_Slot::Tls_GetCurrentSlot(void)
{
    if ((f1 & 0x80000000) == 0) {
        unsigned int k = f2 * 2 + 2;
        unsigned int base = f0;
        Tls_Obj* o = (Tls_Obj*)TlsGetValue(DAT_0195b754);
        o->Pool_FreeBlock(base, k * 4, 0x15);
    }
}
