// STATUS: 51.6% double compare shape differs (original uses fcompi, ours fcomp+fnstsw); /G6 is not recognised by the tool
// FLAGS: /O2 /Gy

struct Timer {
    double GetPerfCounterSeconds();
};

extern Timer* g_126dee8;

struct CSRMainMenu {
    void* vptr;
    char pad_4[0xa8 - 4];
    void vf07(int a, int b);
};

struct CSRBasicTrainingLoading : CSRMainMenu {
    void PickUniqueRandom();
    void vf07(int a, int b);
};

// FUNCTION: 0042d9c0
void CSRBasicTrainingLoading::vf07(int param_2, int param_3)
{
    double t = g_126dee8->GetPerfCounterSeconds();
    if (10.0 < t - *(double*)((char*)this + 0xa8)) {
        PickUniqueRandom();
    }
    CSRMainMenu::vf07(param_2, param_3);
}
