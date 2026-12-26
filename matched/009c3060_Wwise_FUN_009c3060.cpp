// STATUS: MATCH (cl 13.10: int r=0; mx/mn locals; dllimport rand; (rand()*(1.0/32767.0))*delta+0.5)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Action of a sound event: brings the low-pass filter of a sound object back to normal, unless the object is in the list of exceptions.
// NAME: Wwise::Action_ResetLowPassExcept
extern "C" __declspec(dllimport) int __cdecl rand(void);
struct Target {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38();
    virtual void Vf9C(int p1, int z1, int z2, int arg, int val);
    int pad4;
    int pad8;
    int m_id;
};
struct Obj {
    int pad[10];
    int* m_begin;
    int* m_end;
    int m_base;
    int m_min;
    int m_max;
    int m_arg;
    void Wwise_FUN_009c3060(Target* target, int p1);
};

// FUNCTION: 009c3060
void Obj::Wwise_FUN_009c3060(Target* target, int p1) {
    int* p = m_begin;
    int* e = m_end;
    while (p != e) {
        if (*p == target->m_id) return;
        ++p;
    }
    int r = 0;
    int mx = m_max;
    int mn = m_min;
    int delta = mx - mn;
    if (delta) {
        r = (int)((rand() * (1.0 / 32767.0)) * delta + 0.5);
    }
    target->Vf9C(p1, 0, 0, m_arg, m_base + m_min + r);
}
