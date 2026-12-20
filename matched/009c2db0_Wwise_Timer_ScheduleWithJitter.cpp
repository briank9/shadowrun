// STATUS: PARTIAL 76.7% (inlined __stdcall Rand_FloatInRange into Vf9C; 5 compiled variants: v1=76.7%, v2=74.8%, v3=76.7%, v4=12.2%, v5=72.4%)
// COMPILER: 1310
// FLAGS: /O2 /Gy
extern "C" __declspec(dllimport) int __cdecl rand(void);
float __stdcall Rand_FloatInRange(void* ctx, int a, int b);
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
    virtual void Vf9C(int z, int a, float f);
};
struct Obj {
    char pad[0x30];
    int m_base;
    int m_min;
    int m_max;
    int m_arg;
    char m_ctx[0xc];
    int m_arg4c;
    void Timer_ScheduleWithJitter(Target* t);
};

// FUNCTION: 009c2db0
void Obj::Timer_ScheduleWithJitter(Target* t) {
    int r = 0;
    int delta = m_max - m_min;
    if (delta != 0) {
        r = (int)(((double)rand() * (1.0 / 32767.0)) * delta + 0.5);
    }
    t->Vf9C(0, m_arg4c, Rand_FloatInRange(m_ctx, m_arg, m_min + m_base + r));
}
