// STATUS: 98.1% (104/104B, 2B edi/ebx load swap on m_min/m_base; improved from 25.7%)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 009c2f10
extern "C" __declspec(dllimport) int __cdecl rand(void);
struct Target {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38();
    virtual void v9c(int a, int b, int c, int d, int e);
};
struct Obj {
    unsigned char pad00[0x30];
    int m_base; int m_min; int m_max; int m_arg;
    void Wwise_FUN_009c2f10(Target* pTarget, int a);
};
void Obj::Wwise_FUN_009c2f10(Target* pTarget, int a) {
    int minV = m_min;
    int maxV = m_max;
    int offset = 0;
    int diff = maxV - minV;
    if (diff != 0) {
        offset = (int)(((double)rand() * (1.0 / 32767.0)) * diff + 0.5);
    }
    pTarget->v9c(a, 0, 0, m_arg, m_base + m_min + offset);
}
