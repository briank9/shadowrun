// FUNCTION: 00af72f0
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT /GS-

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_tls_195b754;

struct HkTlsMem {
    unsigned char pad0[0x34];
    int m_limit;            // +0x34
    unsigned char pad38[0x60];
    void* m_freeList;       // +0x98
    int m_freeCount;        // +0x9c

    void* __thiscall AllocBlock(int size);
    void __thiscall FreeFlush(int size, int flag);
};

struct HkArrayRaw {
    void** m_data;
    int m_size;
    int m_capAndFlags;

    int getCap() const { return m_capAndFlags & 0x3fffffff; }
    void __cdecl reserve(int newCap, int elemSize);
};

struct HkPacket {
    int m_size;
    int pad[3];
    unsigned char data[1];
};

struct HkCtx28 {
    int v[7];
};

typedef unsigned char* (__cdecl *HkStepFn)(HkCtx28* ctx, unsigned char* p, unsigned char* pEnd);

static __forceinline HkPacket* allocPacket() {
    HkTlsMem* mem = (HkTlsMem*)TlsGetValue(g_tls_195b754);
    void* p = mem->m_freeList;
    if (p) {
        mem->m_freeCount--;
        mem->m_freeList = *(void**)p;
    } else {
        p = mem->AllocBlock(0xc);
    }
    if (p) {
        *(int*)p = 0;
        return (HkPacket*)p;
    }
    return 0;
}

static __forceinline void freePacket(HkPacket* p) {
    if (p) {
        HkTlsMem* mem = (HkTlsMem*)TlsGetValue(g_tls_195b754);
        if (mem->m_freeCount >= mem->m_limit) {
            mem->FreeFlush(0xc, 0);
        }
        mem->m_freeCount++;
        *(void**)p = mem->m_freeList;
        mem->m_freeList = p;
    }
}

static __forceinline void growIfNeeded(HkArrayRaw* arr, int need) {
    int cap = arr->getCap();
    if (cap < need) {
        int dbl = cap * 2;
        if (dbl < need) dbl = need;
        arr->reserve(dbl, 4);
    }
}

extern "C" void __cdecl hk_00af72f0(HkArrayRaw* arr, HkCtx28* ctx, HkStepFn fn) {
    HkPacket* inPkt = (HkPacket*)arr->m_data[0];
    unsigned char* src = inPkt->data;
    unsigned char* srcEnd = inPkt->data + inPkt->m_size;
    int readIdx = 1;
    int outIdx = 0;
    HkPacket* delayedFree = 0;
    HkPacket* outPkt = allocPacket();

    for (;;) {
        unsigned char* dst = outPkt->data;
        for (;;) {
            int n = src[3] >> 4;
            if (n > 0) {
                int* s = (int*)src;
                int* d = (int*)dst;
                do {
                    d[0] = s[0];
                    d[1] = s[1];
                    d[2] = s[2];
                    d[3] = s[3];
                    s += 4;
                    d += 4;
                    n--;
                } while (n != 0);
            }
            src += src[3];

            HkCtx28 localCtx = *ctx;
            int step = 0x10;
            switch (dst[0]) {
            case 1:
                dst += 0x10;
                break;
            case 4:
            case 5:
                step = 0x20;
            case 2:
            case 3:
            case 6:
                dst = fn(&localCtx, dst, dst + step);
                break;
            }

            if (src == srcEnd) {
                freePacket(delayedFree);
                delayedFree = inPkt;
                if (readIdx >= arr->m_size) {
                    outPkt->m_size = (int)(dst - outPkt->data);
                    int newSize = outIdx + 1;
                    growIfNeeded(arr, newSize);
                    arr->m_size = newSize;
                    arr->m_data[outIdx] = outPkt;
                    freePacket(inPkt);
                    return;
                }
                inPkt = (HkPacket*)arr->m_data[readIdx];
                src = inPkt->data;
                srcEnd = inPkt->data + inPkt->m_size;
                readIdx++;
            }

            int used = (int)(dst - outPkt->data);
            if ((int)src[3] + used > 0x1a0) {
                outPkt->m_size = used;
                break;
            }
        }

        if (outIdx >= readIdx) {
            int sz = arr->m_size;
            int newSize = sz + 1;
            growIfNeeded(arr, newSize);
            void** base = &arr->m_data[readIdx];
            int cnt = sz - readIdx - 1;
            for (int i = cnt; i >= 0; --i) {
                base[i + 1] = base[i];
            }
            readIdx++;
            arr->m_size = newSize;
        }
        arr->m_data[outIdx] = outPkt;
        outIdx++;
        if (delayedFree) {
            outPkt = delayedFree;
            delayedFree = 0;
        } else {
            outPkt = allocPacket();
        }
    }
}
