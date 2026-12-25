// STATUS: MATCH
// NAME: CSRBasicTrainingLoading::OnRender
// DOES: [Menus] Shows another hint on the training loading screen when the time of the present one is over, then draws the screen.
// FUNCTION: 0x0042d9c0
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
void CSRBasicTrainingLoading::vf07(int param_2, int param_3) {
    double t = g_126dee8->GetPerfCounterSeconds();
    if (10.0 < t - *(double*)((char*)this + 0xa8)) {
        PickUniqueRandom();
    }
    CSRMainMenu::vf07(param_2, param_3);
}
