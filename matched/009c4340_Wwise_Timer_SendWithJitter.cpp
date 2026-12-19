// STATUS: 98.0% cl 13.10 /O2 /Gy; exact size, 2B m_min/m_base load swap (edi/ebx)
// COMPILER: 1310
// FLAGS: /O2 /Gy
extern "C" __declspec(dllimport) int __cdecl rand(void);
struct Target {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void VfTarget(int p2, int a, int b);
};
struct Obj {
    char pad[0x30];
    int m_base;
    int m_min;
    int m_max;
    int m_arg;
    void CallVf(Target* t, int p2);
};

// FUNCTION: 009c4340
void Obj::CallVf(Target* t, int p2) {
    int r = 0;
    int mn = m_min;
    int delta = m_max - mn;
    if (delta != 0) {
        r = (int)(((double)rand() * (1.0 / 32767.0)) * delta + 0.5);
    }
    t->VfTarget(p2, m_arg, m_min + m_base + r);
}
