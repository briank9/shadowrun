// STATUS: 100.0% MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Carries out an action for a sound object unless the object is in the list of exceptions: adds a random share between the two limits to the value and calls virtual function 2B of the object with it; virtual function 15 in the vtable 00f64ab0.
// NAME: Wwise_Action_ExecSetExcept_009c43b0

extern "C" __declspec(dllimport) int __cdecl rand(void);

struct Target {
    virtual void V00();
    virtual void V01();
    virtual void V02();
    virtual void V03();
    virtual void V04();
    virtual void V05();
    virtual void V06();
    virtual void V07();
    virtual void V08();
    virtual void V09();
    virtual void V10();
    virtual void V11();
    virtual void V12();
    virtual void V13();
    virtual void V14();
    virtual void V15();
    virtual void V16();
    virtual void V17();
    virtual void V18();
    virtual void V19();
    virtual void V20();
    virtual void V21();
    virtual void V22();
    virtual void V23();
    virtual void V24();
    virtual void V25();
    virtual void V26();
    virtual void V27();
    virtual void V28();
    virtual void V29();
    virtual void V30();
    virtual void V31();
    virtual void V32();
    virtual void V33();
    virtual void V34();
    virtual void V35();
    virtual void V36();
    virtual void V37();
    virtual void V38();
    virtual void V39();
    virtual void V40();
    virtual void V41();
    virtual void V42();
    virtual void VTarget(int a, int b);
    int pad04;
    int pad08;
    unsigned int m_id;
};

struct Action {
    char pad00[0x28];
    unsigned int* m_pItems;
    unsigned int* m_pEnd;
    int m_base;
    int m_min;
    int m_max;
    int m_param;

    void Exec(Target* t);
};

// FUNCTION: 009c43b0
void Action::Exec(Target* t) {
    for (unsigned int* it = m_pItems; it != m_pEnd; ++it) {
        if (*it == t->m_id) {
            return;
        }
    }
    int rnd = 0;
    int maxVal = m_max;
    int minVal = m_min;
    int delta = maxVal - minVal;
    if (delta != 0) {
        double r = (double)rand() / 32767.0;
        rnd = (int)(r * delta + 0.5);
    }
    int base = m_base;
    int min2 = m_min;
    t->VTarget(m_param, base + min2 + rnd);
}
