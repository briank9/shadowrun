// STATUS: 3.7%
// FUNCTION: 0x009c3650
// COMPILER: 1310
// FLAGS: /O2 /Gy /Op

extern "C" {
    __declspec(dllimport) int __cdecl rand(void);
}

struct ActionTarget {
    virtual void Vf00();
    virtual void Vf01();
    virtual void Vf02();
    virtual void Vf03();
    virtual void Vf04();
    virtual void Vf05();
    virtual void Vf06();
    virtual void Vf07();
    virtual void Vf08();
    virtual void Vf09();
    virtual void Vf10();
    virtual void Vf11();
    virtual void Vf12();
    virtual void Vf13();
    virtual void Vf14();
    virtual void Vf15();
    virtual void Vf16();
    virtual void Vf17();
    virtual void Vf18();
    virtual void Vf19();
    virtual void Vf20();
    virtual void Vf21();
    virtual void Vf22();
    virtual void Vf23();
    virtual void Vf24();
    virtual void Vf25();
    virtual void Vf26();
    virtual void Vf27();
    virtual void Vf28();
    virtual void Vf29();
    virtual void Vf30();
    virtual void Vf31();
    virtual void Vf32();
    virtual void Vf33();
    virtual void Vf34();
    virtual void Vf35();
    virtual void Vf36();
    virtual void DoAction(unsigned int p2, int z1, int z2, int curve, int time);
    int pad04[2];
    unsigned int m_id0c;
};

struct ActionObj {
    char pad00[0x28];
    unsigned int* m_pBegin28;
    unsigned int* m_pEnd2c;
    int m_base30;
    int m_min34;
    int m_max38;
    int m_curve3c;

    void Wwise_FUN_009c3650(ActionTarget* pTarget, unsigned int p2);
};

void ActionObj::Wwise_FUN_009c3650(ActionTarget* pTarget, unsigned int p2) {
    for (unsigned int* it = m_pBegin28; it != m_pEnd2c; ++it) {
        if (*it == pTarget->m_id0c) {
            return;
        }
    }
    int offset = 0;
    int diff = m_max38 - m_min34;
    if (diff != 0) {
        double r = (double)rand() / 32767.0;
        offset = (int)(r * diff + 0.5);
    }
    int total = m_base30 + m_min34;
    total += offset;
    pTarget->DoAction(p2, 0, 0, m_curve3c, total);
}
