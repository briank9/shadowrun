// STATUS: MATCH
// DOES: [Text] Gets memory for a text object: a head with length, room (at least 51 characters) and count of further owners, then the characters.
// NAME: hkString_AllocData
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long index);
extern unsigned long g_tlsIdx_a4e450;

struct TlsHeap {
    void* Alloc(unsigned int size, unsigned int align);
};

// FUNCTION: 00a4e450
void Tls_AllocHeader(int param_1)
{
    int n = param_1;
    if (param_1 < 0x33)
        n = 0x33;
    TlsHeap* h = (TlsHeap*)TlsGetValue(g_tlsIdx_a4e450);
    int* p = (int*)h->Alloc(n + 0xd, 0x14);
    p[0] = param_1;
    p[1] = n;
    p[2] = 0;
}
