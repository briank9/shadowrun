// STATUS: PARTIAL 8.6% (NOFILE written from disassembly; Havok timer + dual stack buffers + Solver_ResolveConstraintRows + normal avg)
// FUNCTION: 00b5c2e0
// FLAGS: /O2 /Ob2 /GS-
#include <math.h>
#include <intrin.h>

extern "C" void* __stdcall TlsGetValue(unsigned long idx);
extern unsigned long g_timerTls;
extern unsigned long g_memTls;

struct TimerBuf {
    int pad0;
    unsigned int* cur;
    int pad8;
    unsigned int* end;
};

struct MemVtbl {
    void* fn[5];
    void* (__thiscall *stackAlloc)(void* self, int size);
    void (__thiscall *stackFree)(void* self, void* ptr);
};

struct ThreadMem {
    void Pool_FreeBlock(void* ptr, int bytes, int tag);
    MemVtbl* vtbl;
    int pad[7];
    char* cur;
    int pad24;
    char* lastAlloc;
    char* end;
};

struct hkVec4 {
    float x, y, z, w;
};

struct PlaneRow {
    hkVec4 normal;
    hkVec4 pos;
    char pad[0x20];
};

struct InplaceArr64 {
    PlaneRow* data;
    int size;
    unsigned int capFlags;
    PlaneRow* stackPtr;

    InplaceArr64(int n) : data(0), size(0), capFlags(0x80000000u) {
        ThreadMem* mem = (ThreadMem*)TlsGetValue(g_memTls);
        int bytes = (n * 0x40 + 0x10) & ~0xf;
        char* p = mem->cur;
        if (p + bytes <= mem->end) mem->cur = p + bytes;
        else p = (char*)mem->vtbl->stackAlloc(mem, bytes);
        data = (PlaneRow*)p;
        stackPtr = (PlaneRow*)p;
        capFlags = (unsigned int)n | 0x80000000u;
    }
    ~InplaceArr64() {
        ThreadMem* mem = (ThreadMem*)TlsGetValue(g_memTls);
        mem->cur = (char*)stackPtr;
        if ((char*)stackPtr == mem->lastAlloc) mem->vtbl->stackFree(mem, stackPtr);
        if ((int)capFlags >= 0) {
            ThreadMem* m2 = (ThreadMem*)TlsGetValue(g_memTls);
                        m2->Pool_FreeBlock(data, (int)(capFlags & 0x3fffffffu) * 0x40, 0x15);
        }
    }
};

struct InplaceArr16 {
    char* data;
    int size;
    unsigned int capFlags;
    char* stackPtr;

    InplaceArr16(int n) : data(0), size(0), capFlags(0x80000000u) {
        ThreadMem* mem = (ThreadMem*)TlsGetValue(g_memTls);
        int bytes = ((n + 1) * 0x10) & ~0xf;
        char* p = mem->cur;
        if (p + bytes <= mem->end) mem->cur = p + bytes;
        else p = (char*)mem->vtbl->stackAlloc(mem, bytes);
        data = p;
        stackPtr = p;
        capFlags = (unsigned int)n | 0x80000000u;
    }
    ~InplaceArr16() {
        ThreadMem* mem = (ThreadMem*)TlsGetValue(g_memTls);
        mem->cur = stackPtr;
        if (stackPtr == mem->lastAlloc) mem->vtbl->stackFree(mem, stackPtr);
        if ((int)capFlags >= 0) {
            ThreadMem* m2 = (ThreadMem*)TlsGetValue(g_memTls);
                        m2->Pool_FreeBlock(data, (int)(capFlags & 0x3fffffffu) * 0x10, 0x15);
        }
    }
};

struct SolveParams {
    int z0, z1, z2, z3;
    hkVec4 dir;
    hkVec4 maxVal;
    hkVec4 plane;
    float f40, f44;
    PlaneRow* rows;
    int count;
    char* flags;
};

struct SupportResult {
    unsigned char hit;
    unsigned char moving;
    char pad2[0xe];
    hkVec4 avgNormal;
    hkVec4 avgPos;
};

struct ShapeVtbl {
    void* fn[3];
    void (__thiscall *getPlane)(void* self, char* src, PlaneRow* dst, float f);
};

struct FilterVtbl {
    void* fn[1];
    void (__thiscall *apply)(void* self, void* ctx, SolveParams* params);
};

struct Filter {
    FilterVtbl* vtbl;
};

struct SupportChecker {
    ShapeVtbl* vtbl;
    char pad4[0xc];
    hkVec4 baseOffset;
    char pad20[0x20];
    hkVec4 extraVec;
    char pad50[0x14];
    int extraCount;
    float maxValScalar;
    char pad6c[0x8];
    char* srcPtr;
    int srcCount;
    char pad7c[0x4];
    Filter** filters;
    int filterCount;
    char pad88[0x1c];
    float rayParam;

    void __thiscall Perf_CheckRdtscSupport(const hkVec4* dir, SupportResult* out);
};

extern "C" void __cdecl Buffer_ReallocWithCopy(void* arr, int newCap, int elemSize);
extern "C" void __cdecl Solver_ResolveConstraintRows(SolveParams* params, hkVec4* out);
extern "C" void __cdecl Class_AddRayHit(float param, InplaceArr64* arr, int idx);

void __thiscall SupportChecker::Perf_CheckRdtscSupport(const hkVec4* dir, SupportResult* out) {
    TimerBuf* tb = (TimerBuf*)TlsGetValue(g_timerTls);
    if (tb->cur < tb->end) {
        tb->cur[0] = (unsigned int)"TtcheckSupport";
        volatile unsigned int t = (unsigned int)__rdtsc();
        tb->cur[1] = t;
        tb->cur += 3;
    }

    InplaceArr64 planes(srcCount + extraCount + 10);
    planes.size = srcCount;
    for (int i = 0; i < srcCount; ++i) {
        vtbl->getPlane(this, srcPtr + i * 0x30, &planes.data[i], 0.0f);
        Class_AddRayHit(rayParam, &planes, i);
    }

    int cap = (int)(planes.capFlags & 0x3fffffffu);
    if (cap - planes.size < extraCount) {
        int needed = planes.size + extraCount;
        if (cap < needed) {
            Buffer_ReallocWithCopy(&planes, (cap * 2 > needed) ? cap * 2 : needed, 0x40);
        }
    }

    int total = planes.size + extraCount;
    InplaceArr16 flags(total);
    int fcap = (int)(flags.capFlags & 0x3fffffffu);
    if (fcap < total) {
        Buffer_ReallocWithCopy(&flags, (fcap * 2 > total) ? fcap * 2 : total, 0x10);
    }
    flags.size = total;

    SolveParams sp;
    sp.z0 = sp.z1 = sp.z2 = sp.z3 = 0;
    sp.dir.x = dir->x + baseOffset.x;
    sp.dir.y = dir->y + baseOffset.y;
    sp.dir.z = dir->z + baseOffset.z;
    sp.dir.w = dir->w + baseOffset.w;
    sp.maxVal.x = sp.maxVal.y = sp.maxVal.z = sp.maxVal.w = maxValScalar;
    sp.plane = extraVec;
    sp.f40 = 1.0f / 60.0f;
    sp.f44 = 1.0f / 60.0f;
    sp.rows = planes.data;
    sp.count = srcCount;
    sp.flags = flags.data;

    for (int i = filterCount - 1; i >= 0; --i) {
        filters[i]->vtbl->apply(filters[i], &srcPtr, &sp);
    }

    hkVec4 solved[2];
    Solver_ResolveConstraintRows(&sp, solved);
    hkVec4 delta = {
        solved[1].x - baseOffset.x,
        solved[1].y - baseOffset.y,
        solved[1].z - baseOffset.z,
        solved[1].w - baseOffset.w
    };

    float d = delta.x * dir->x + delta.y * dir->y + delta.z * dir->z;
    out->hit = (d < 0.99);
    float nd = -d;
    float tx = nd * dir->x + delta.x;
    float ty = nd * dir->y + delta.y;
    float tz = nd * dir->z + delta.z;
    out->moving = (tx * tx + ty * ty + tz * tz > 0.01f);

    out->avgNormal.x = out->avgNormal.y = out->avgNormal.z = out->avgNormal.w = 0.0f;
    out->avgPos.x = out->avgPos.y = out->avgPos.z = out->avgPos.w = 0.0f;

    int hitCount = 0;
    for (int i = 0; i < sp.count; ++i) {
        if (flags.data[i * 16] != 0) {
            PlaneRow& r = planes.data[i];
            if (r.normal.x * dir->x + r.normal.y * dir->y + r.normal.z * dir->z < -0.08f) {
                ++hitCount;
                out->avgNormal.x += r.normal.x;
                out->avgNormal.y += r.normal.y;
                out->avgNormal.z += r.normal.z;
                out->avgNormal.w += r.normal.w;
                out->avgPos.x += r.pos.x;
                out->avgPos.y += r.pos.y;
                out->avgPos.z += r.pos.z;
                out->avgPos.w += r.pos.w;
            }
        }
    }

    if (hitCount > 0) {
        float len2 = out->avgNormal.x * out->avgNormal.x + out->avgNormal.y * out->avgNormal.y + out->avgNormal.z * out->avgNormal.z;
        float inv = (len2 == 0.0f) ? 0.0f : (1.0f / sqrtf(len2));
        out->avgNormal.x *= inv;
        out->avgNormal.y *= inv;
        out->avgNormal.z *= inv;
        out->avgNormal.w *= inv;
        float invN = 1.0f / (float)hitCount;
        out->avgPos.x *= invN;
        out->avgPos.y *= invN;
        out->avgPos.z *= invN;
        out->avgPos.w *= invN;
    } else {
        out->hit = 0;
    }

    tb = (TimerBuf*)TlsGetValue(g_timerTls);
    if (tb->cur < tb->end) {
        tb->cur[0] = (unsigned int)"";
        volatile unsigned int t = (unsigned int)__rdtsc();
        tb->cur[1] = t;
        tb->cur += 3;
    }
}
