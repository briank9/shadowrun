// FUNCTION: 0x00b5ba00
// STATUS: 0.9% (draft partial; Havok hk_00b5ba00 (2259B))
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#include <windows.h>
#include <intrin.h>
extern DWORD DAT_0195b8f8;
extern DWORD DAT_0195b754;
void hkAllCdPointCollector_ctor(void* p);
void Class_AddRayHit(int a, void* b);
void Buffer_ReallocWithCopy(void* arr, int cap, int elemSize);

struct hk_00b5ba00_vtbl {
    void* f[3];
    void (__stdcall *getPoint)(int p, void* out, int f);
};
struct hk_00b5ba00_obj {
    hk_00b5ba00_vtbl** vtbl;
    char pad0[0x60];
    int m_extra;
    char pad1[0x0c];
    int m_base;
    int m_count;
    char pad2[0x28];
    int m_rayCtx;
    char pad3[0x08];
    char m_reset;
    void fn(float* up, unsigned int* info, void* collector);
};

struct hkArrayTmp { void* data; int size; unsigned int cap; };

static void hkTimerEnter(const char* name) {
    char* tls = (char*)TlsGetValue(DAT_0195b8f8);
    void** cur = *(void***)(tls + 4);
    if (cur < *(void***)(tls + 0xc)) {
        cur[0] = (void*)name;
        cur[1] = (void*)(unsigned int)__rdtsc();
        *(void***)(tls + 4) = cur + 3;
    }
}

static void* hkTempAlloc(int bytes) {
    int* mem = (int*)TlsGetValue(DAT_0195b754);
    unsigned int cur = (unsigned int)mem[8];
    unsigned int next = cur + bytes;
    if ((unsigned int)mem[11] < next) {
        typedef void* (__stdcall *AllocFn)(int);
        AllocFn fn = *(AllocFn*)(*(int*)mem + 0x14);
        return fn(bytes);
    }
    mem[8] = (int)next;
    return (void*)cur;
}

void hk_00b5ba00_obj::fn(float* up, unsigned int* info, void* collector) {
    hkTimerEnter("TtcheckSupport");
    if (m_reset) hkAllCdPointCollector_ctor(collector);
    int total = m_count + 10 + m_extra;
    hkArrayTmp arr;
    arr.data = hkTempAlloc(total * 0x40 + 0x10);
    arr.size = m_count;
    arr.cap = (unsigned int)total | 0x80000000u;
    for (int i = 0; i < arr.size; ++i) {
        (*vtbl)->getPoint(m_base + i * 0x30, (char*)arr.data + i * 0x40, 0);
        Class_AddRayHit(m_rayCtx, &arr);
    }
    int cap = (int)(arr.cap & 0x3fffffffu);
    if ((cap - arr.size) < m_extra) {
        int need = m_extra + arr.size;
        int ncap = (cap * 2 > need) ? (cap * 2) : need;
        Buffer_ReallocWithCopy(&arr, ncap, 0x40);
    }
}
