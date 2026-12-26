// STATUS: MATCH
// DOES: [Containers] Frees the memory of a table with 8-byte keys unless it is not its own.
// NAME: hkPointerMap64_dtor
#include <windows.h>
extern DWORD DAT_0195b754;
struct Tls_Obj { void Pool_FreeBlock(unsigned int a, unsigned int b, int c); };
struct Tls_Slot {
    unsigned int f0; unsigned int f1; unsigned int f2;
    void Pool_FreeTlsBlockIfValid(void);
};
// FUNCTION: 00a4da60
void Tls_Slot::Pool_FreeTlsBlockIfValid(void)
{
    if ((f1 & 0x80000000) == 0) {
        unsigned int k = f2 * 2 + 2;
        unsigned int base = f0;
        Tls_Obj* o = (Tls_Obj*)TlsGetValue(DAT_0195b754);
        o->Pool_FreeBlock(base, k * 8, 0x15);
    }
}
