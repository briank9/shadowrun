// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x0098b7d0
// STATUS: MATCH
// DOES: [Audio] Finds out at which place a sound is played now; returns the error 31 when there is no address for the result.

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
