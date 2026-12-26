// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 009c44b0
// STATUS: MATCH
// DOES: [Audio] Action of a sound event: ends the muting of a sound object in general and for every game object, with a fade whose time may vary at random.
// NAME: Wwise::ActionMute_UnmuteEverywhere
extern "C" __declspec(dllimport) int __cdecl rand(void);
struct Target {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7c();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8c();
    virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9c();
    virtual void va0(); virtual void va4(); virtual void va8();
    virtual void SetVal(int id, int val);
};
struct Rg { int base; int mn; int mx;
    inline int Get() {
        int offset = 0;
        int diff = mx - mn;
        if (diff != 0) {
        double f = (double)rand() * (1.0 / 32767.0);
        offset = (int)(f * (double)diff + 0.5);
        }
        return base + mn + offset;
    }
};
struct Obj {
    char pad[0x30];
    Rg r;
    int m_id;
    void SetRandomized(Target* t);
};
void Obj::SetRandomized(Target* t) {
    t->SetVal(m_id, r.Get());
}
