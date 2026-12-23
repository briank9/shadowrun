// STATUS: MATCH
// FLAGS: /O2 /Gy /GS- /EHs-c-
// DOES: [Physics] Fills the step info (start, end, delta and inverse delta time) and the constraint query step values for a sub-step, then passes both on.
// NOTE: the third parameter is a delta time of its own; names guessed.

extern const float g_b1e0e0_f1af88;
extern const float g_b1e0e0_f28bc8;

struct HkVec4 {
    float x, y, z, w;
    void setZero4() {
        w = 0.0f;
        z = 0.0f;
        y = 0.0f;
        x = 0.0f;
    }
};

struct HkTimeHolder {
    char pad0[0x14];
    float f14;
};

struct HkWorldB1e {
    char pad0[0x08];
    HkTimeHolder* p8;
    char padc[0x194];
    char f1a0;
};

struct HkStepInfo {
    float startTime;
    float endTime;
    float deltaTime;
    float invDeltaTime;
};

struct HkAccumB1e {
    char pad0[0x10];
    HkVec4 v10;
    HkVec4 v20;
    char pad30[0xf4];
    float f124;
    float f128;
    int f12c;
    int f130;
    int pad134;
    float f138;

    void __thiscall Init_b1d590(char* worldOff);
    void __thiscall Call_aa4140(float a, float b);
};

struct HkSolverB1e {
    void __thiscall Call_ac6af0(HkAccumB1e* acc, HkStepInfo* si);
};

// FUNCTION: 00b1e0e0
void __cdecl Havok_FUN_00b1e0e0(HkWorldB1e* w, const float* pTime, float physicsDeltaTime, HkStepInfo* si, HkAccumB1e* acc, HkSolverB1e* solver) {
    si->startTime = *pTime;
    float endTime = w->p8->f14;
    si->endTime = endTime;
    float dt = endTime - si->startTime;
    si->deltaTime = dt;
    si->invDeltaTime = 1.0f / dt;
    acc->Init_b1d590(&w->f1a0);
    acc->f138 = 1.0f;
    acc->f12c = 1;
    acc->f124 = physicsDeltaTime;
    acc->f130 = 1;
    acc->f128 = 1.0f / physicsDeltaTime;
    acc->v10.setZero4();
    acc->v20.setZero4();
    acc->Call_aa4140(g_b1e0e0_f1af88, g_b1e0e0_f28bc8);
    solver->Call_ac6af0(acc, si);
}
