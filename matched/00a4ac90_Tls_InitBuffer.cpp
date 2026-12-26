// STATUS: MATCH
// DOES: [Debug] Creates the empty time measurement record of this thread.
// NAME: hkMonitorStream_InitThread
#include <windows.h>

extern "C" void* Mem_Alloc14(unsigned int);
extern DWORD DAT_0195b8f8;

// FUNCTION: 00a4ac90
void Tls_InitBuffer(void)
{
    LPVOID p = Mem_Alloc14(0x14);
    TlsSetValue(DAT_0195b8f8, p);
    unsigned int* q = (unsigned int*)TlsGetValue(DAT_0195b8f8);
    *(unsigned char*)(q + 4) = 0;
    q[0] = 0;
    q[2] = 0;
    q[1] = 0;
    q[3] = 0;
}
