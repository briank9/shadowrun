// STATUS: MATCH
struct ModeObj {
    void ApplyModeEight();
    void SetActiveFlag(int v);
};
// FUNCTION: 0088e060
void ModeObj::ApplyModeEight() {
    void** vt = *(void***)this;
    ((void (__thiscall*)(void*, int, int))vt[55])(this, 8, 0);
    SetActiveFlag(0);
}
