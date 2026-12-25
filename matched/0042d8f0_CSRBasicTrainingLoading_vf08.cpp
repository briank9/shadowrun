// STATUS: MATCH
// NAME: CSRBasicTrainingLoading::OnTimer
// DOES: [Menus] Moves the progress bar of the training loading screen on by one with each timer tick, up to 95.
void __stdcall Obj_SetValueOrError(int a, int b);
struct CSRMainMenu { void vf08(int a, int* b); };
struct CSRBasicTrainingLoading : CSRMainMenu {
    char pad_0[0x54];
    int f54;
    char pad_58[0x60];
    int fb8;
    void vf08(int a, int* b);
};
// FUNCTION: 0042d8f0
void CSRBasicTrainingLoading::vf08(int a, int* b) {
    if (++fb8 < 0x5f) Obj_SetValueOrError(f54, fb8);
    *b = 1;
    CSRMainMenu::vf08(a, b);
}
