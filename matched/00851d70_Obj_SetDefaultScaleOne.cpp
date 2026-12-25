// STATUS: MATCH
// DOES: [AI] Finds the area of the mission where the artifact or the goal of the team lies, first exactly and then with a margin of 1.
struct Cfg { int Get(void* p, float d, int z); };
struct Svc { virtual void v0(); };
struct SvcBase {
    virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03(); virtual void s04(); virtual void s05(); virtual void s06(); virtual void s07();
    virtual void s08(); virtual void s09(); virtual void s0a(); virtual void s0b(); virtual void s0c(); virtual void s0d(); virtual void s0e(); virtual void s0f();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17();
    virtual void s18(); virtual void s19(); virtual void s1a(); virtual void s1b(); virtual void s1c(); virtual void s1d(); virtual void s1e(); virtual void s1f();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27();
    virtual void s28(); virtual void s29(); virtual void s2a(); virtual void s2b(); virtual void s2c(); virtual void s2d(); virtual void s2e(); virtual void s2f();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37();
    virtual void s38(); virtual void s39(); virtual void s3a(); virtual void s3b(); virtual void s3c(); virtual void s3d(); virtual void s3e(); virtual void s3f();
    virtual Cfg* GetCfg();
};
extern SvcBase* g_svc;
struct Obj { char pad[0x114]; int f; void Reset(); };
// FUNCTION: 00851d70
void Obj::Reset() {
    Cfg* c = g_svc->GetCfg();
    if (!c->Get(&f, 0.0f, 0)) c->Get(&f, 1.0f, 0);
}

