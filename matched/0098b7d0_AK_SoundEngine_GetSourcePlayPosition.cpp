// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x0098b7d0
// STATUS: MATCH

struct Mgr {
    int GetPos(unsigned long id, long* pPos);
};

extern Mgr* g_mgr;

int __cdecl AK_SoundEngine_GetSourcePlayPosition(unsigned long id, long* pPos) {
    if (!pPos) {
        return 0x1f;
    }
    return g_mgr->GetPos(id, pPos);
}
