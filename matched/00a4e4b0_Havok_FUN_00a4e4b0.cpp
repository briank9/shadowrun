// FUNCTION: 0x00a4e4b0
// FLAGS: /O1 /Gy /MD
// STATUS: 24.2%
struct PoolMem { void* Alloc(int size, int align); void Free(void* p, int size, int align); };
struct Hdr { int size; int cap; int ref; };
extern "C" __declspec(dllimport) PoolMem* __stdcall TlsGetValue(unsigned long);
extern unsigned long g_tlsIdx;

void __cdecl Havok_FUN_00a4e4b0(char** pdata, int n) {
    char* data = *pdata;
    if (((Hdr*)(data - 0xc))->cap < n) {
        Hdr* h = (Hdr*)(data - 0xc);
        h->ref -= 1;
        if (h->ref < 0) {
            TlsGetValue(g_tlsIdx)->Free(h, h->cap + 0xd, 0x14);
        }
        int newcap = n;
        if (newcap < 0x33) newcap = 0x33;
        Hdr* nh = (Hdr*)TlsGetValue(g_tlsIdx)->Alloc(newcap + 0xd, 0x14);
        nh->cap = newcap;
        nh->size = n;
        nh->ref = 0;
        *pdata = (char*)nh + 0xc;
    }
}
