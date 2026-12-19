// FUNCTION: 007ad350
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// STATUS: 4.0% SEH unwind and stack layout differ

struct Vec3 {
    float x, y, z;
};

struct Vec4 {
    float x, y, z, w;
};

struct HandleEntry {
    int obj;
    int check;
};

static HandleEntry* const g_HandleTable = (HandleEntry*)0x011e8cf0;
static char* const g_SyncSingleton = *(char**)0x012790c4;
static char* const g_GlobalObj = *(char**)0x01279d80;
static void* const g_FilterSingleton = *(void**)0x01957c54;
static float const g_MaxFloat = *(float*)0x00f2a7a4;

struct CriticalSectionGuard {
    char* m_cs;
    CriticalSectionGuard(char* cs) : m_cs(cs) {
        typedef void (__thiscall *EnterFn)(char*);
        ((EnterFn)0x00bbb660)(m_cs);
    }
    ~CriticalSectionGuard() {
        typedef void (__thiscall *LeaveFn)(char*);
        ((LeaveFn)0x00bbb6a0)(m_cs);
    }
};

struct Collector {
    void* vtbl;
    float m_earlyOutDistance; // 0x04
    char m_hasHit;            // 0x08
    char pad_9[0x23];
    float m_hitFraction;      // 0x2c

    Collector() {
        vtbl = (void*)0x00f2a7b8;
        m_hasHit = 0;
        m_hitFraction = g_MaxFloat;
        m_earlyOutDistance = g_MaxFloat;
    }
};

struct PhantomBody {
    char pad_0[0x18];
    void** m_shape;   // 0x18
    char pad_1c[0x2c];
    void* m_phantom;  // 0x48
};

struct Actor {
    void** vtbl;
    char pad_4[0x5c];
    char m_handle[0x4]; // 0x60
    char pad_64[0xf2c];
    unsigned int m_ownerHandle; // 0xf90
};

extern "C" bool __fastcall hkSimpleClosestContactCollector_ctor_dtor(
    Actor* self,
    int /*edx*/,
    PhantomBody* body,
    const Vec3* pos,
    int* outCount,
    char skipEvent)
{
    Vec3 localPos = *pos;
    unsigned int idx = self->m_ownerHandle & 0xffff;
    int obj = g_HandleTable[idx].obj;
    int check = g_HandleTable[idx].check;
    bool rejected = false;

    CriticalSectionGuard lock(g_SyncSingleton + 0x130);

    typedef Vec4* (__thiscall *GetVecFn)(void*);
    typedef void (__cdecl *CopyVec3Fn)(Vec3*, const Vec4*);
    typedef void (__cdecl *MakeStructFn)(void*, const Vec3*);
    typedef void (__thiscall *PhantomFn)(void*, void*);

    Vec4 v0 = *((GetVecFn)0x00b58fb0)(body->m_phantom);
    Vec3 tmp0;
    CopyVec3Fn cv3 = (CopyVec3Fn)0x00609fb0;
    cv3(&tmp0, &v0);

    Vec4 v1 = *((GetVecFn)0x00b58ff0)(body->m_phantom);
    char structBuf[0x24];
    ((MakeStructFn)0x00609fd0)(structBuf, &localPos);
    ((PhantomFn)0x00b58fc0)(body->m_phantom, structBuf);

    Collector col;
    typedef void (__thiscall *CastFn)(void*, Collector*);
    ((CastFn)(*(void***)body->m_shape)[0x34 / 4])(body->m_shape, &col);

    bool hasHit = col.m_hasHit != 0;
    ((PhantomFn)0x00b58fc0)(body->m_phantom, &v0);

    if (!hasHit) {
        typedef int (__thiscall *GetTypeFn)(Actor*);
        int t = ((GetTypeFn)self->vtbl[0x12c / 4])(self);
        char** ppFilter = *(char***)(g_GlobalObj + 0x3c0);
        if (*ppFilter != 0) {
            int flagIdx = (t == 1 || t == 4 || t == 3) ? 1 : 0;
            if ((*ppFilter)[0x14 + flagIdx] != 0) {
                typedef bool (__thiscall *EvalFn)(char*, const Vec3*, int);
                if (!((EvalFn)0x00595cf0)(*ppFilter, &localPos, t)) {
                    rejected = true;
                }
            }
        }

        typedef bool (__thiscall *CheckWorldFn)(void*, Vec3);
        if (!((CheckWorldFn)0x007da630)(g_FilterSingleton, localPos)) {
            rejected = true;
        } else if (!rejected && skipEvent == 0) {
            typedef char* (__thiscall *ResolveFn)(void*);
            char* resolved = ((ResolveFn)0x004ce200)(self->m_handle);
            char stateBuf[0x3c];
            typedef void (__thiscall *CopyStateFn)(void*, void*);
            ((CopyStateFn)0x004ceb80)(stateBuf, resolved + 0x90);
            *(Vec3*)(stateBuf + 0x20) = localPos;
            Vec3 tmp1;
            cv3(&tmp1, &v1);
            typedef void* (__cdecl *GetListFn)(int);
            void* list = ((GetListFn)0x004a8ec0)(0);
            typedef void (__thiscall *OnHitFn)(Actor*, char*, Vec3*, void*);
            ((OnHitFn)self->vtbl[0x13c / 4])(self, stateBuf, &tmp1, list);
            ((PhantomFn)0x00b59000)(body->m_phantom, &v1);
        }
    }

    (*outCount)++;
    return (!hasHit && !rejected);
}
