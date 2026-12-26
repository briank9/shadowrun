// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Takes over new settings of a self-filling file stream: speed, loop and priority; buffers that lie behind a changed loop are dropped.
// NAME: Wwise::AutoStream_SetHeuristics
struct CRITICAL_SECTION_ { int d[6]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CRITICAL_SECTION_* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CRITICAL_SECTION_* cs);
namespace AK { namespace MemoryMgr { int Free(long pool, void* p); } }
extern const float g_minRate_dc2;
struct Params_dc2 {
    float f0;
    int f4;
    int f8;
    int fC;
    signed char f10;
};
struct Item_dc2 {
    void* ptr;
    int size;
};
struct Mgr_dc2 {
    char pad_0[0x28];
    CRITICAL_SECTION_ cs;
    char pad_40[0x34];
    int pool;
    void Flush();
};
struct Obj_dc2 {
    char pad_0[0x38];
    int f38;
    int f3c;
    int f40;
    CRITICAL_SECTION_ cs;
    char pad_5c[0x14];
    Mgr_dc2* mgr;
    char pad_74[0x18];
    signed char f8c;
    char pad_8d[0x1b];
    float fa8;
    int fac;
    int fb0;
    int fb4;
    int fb8;
    int fbc;
    char pad_c0[4];
    Item_dc2* m_begin;
    Item_dc2* m_end;
    unsigned short fcc;
    char pad_ce[2];
    unsigned int fd0;
    int SetParams(Params_dc2* s);
};
// FUNCTION: 009dc240
int Obj_dc2::SetParams(Params_dc2* s)
{
    if (s->f0 < g_minRate_dc2 || s->f10 < 0 || s->f10 > 100)
        return 0x1f;
    fa8 = s->f0;
    fb4 = s->fC;
    f8c = s->f10;
    if (fb0 != s->f8 || fac != s->f4) {
        CRITICAL_SECTION_* cs = &this->cs;
        EnterCriticalSection(cs);
        if (fcc != 0xffff) {
            int i = (int)(m_end - m_begin) - 1;
            EnterCriticalSection(&mgr->cs);
            for (; i >= (int)fcc; --i) {
                fb8 -= m_begin[i].size;
                AK::MemoryMgr::Free(mgr->pool, m_begin[i].ptr);
                Item_dc2* last = m_end - 1;
                Item_dc2* p = m_begin + i;
                while (p < last) {
                    *p = p[1];
                    ++p;
                }
                --m_end;
            }
            mgr->Flush();
            LeaveCriticalSection(&mgr->cs);
            fcc = 0xffff;
            fd0 |= 8;
            f38 = fbc;
            f3c = 0;
        }
        fac = s->f4;
        fb0 = s->f8;
        LeaveCriticalSection(cs);
    }
    return 1;
}
