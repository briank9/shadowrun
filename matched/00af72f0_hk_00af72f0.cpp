// STATUS: PARTIAL (3.2%)
// FUNCTION: 0x00af72f0
// FLAGS: /O2 /Gy

extern "C" void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_tlsSlot;
extern "C" void __cdecl hk_allocChunk(int cls, int arg);

typedef int* (__cdecl *CbFn)(void* ctx, int* p, int* end);

struct StreamNode {
    StreamNode* next;
    int pad[3];
    int data[1];
};

extern "C" void __cdecl hk_00af72f0(int** pStream, int* ctxIn, CbFn cb) {
    int* base = *pStream;
    int* cur = base + 4;
    int* end = (int*)((char*)base + 0x10 + *base);
    int* stackNode = 0;

    char* tls = (char*)TlsGetValue(g_tlsSlot);
    StreamNode* node = *(StreamNode**)(tls + 0x98);
    if (node) {
        (*(int*)(tls + 0x9c))--;
        *(StreamNode**)(tls + 0x98) = node->next;
        node->next = 0;
    }

    int ctx[7];
    do {
        int* p = node->data;
        do {
            unsigned char hdr = *((unsigned char*)cur + 3);
            unsigned int n = hdr >> 4;
            for (unsigned int i = 0; i < n; ++i) {
                p[i * 4 + 0] = cur[i * 4 + 0];
                p[i * 4 + 1] = cur[i * 4 + 1];
                p[i * 4 + 2] = cur[i * 4 + 2];
                p[i * 4 + 3] = cur[i * 4 + 3];
            }
            cur = (int*)((char*)cur + hdr);
            for (int i = 0; i < 7; ++i) ctx[i] = ctxIn[i];

            int step = 0x10;
            switch ((char)*p) {
            case 1:
                p += 4;
                break;
            case 4:
            case 5:
                step = 0x20;
            case 2:
            case 3:
            case 6:
                p = cb(ctx, p, (int*)((char*)p + step));
                break;
            }
            if (cur == end) {
                if (stackNode) {
                    char* t2 = (char*)TlsGetValue(g_tlsSlot);
                    if (*(int*)(t2 + 0x34) <= *(int*)(t2 + 0x9c)) {
                        hk_allocChunk(0xc, 0);
                    }
                    (*(int*)(t2 + 0x9c))++;
                }
                break;
            }
        } while (p);
    } while (stackNode);
}
