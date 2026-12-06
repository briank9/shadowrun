// STATUS: MATCH
struct StateObj {
    char pad_0[0x78];
    int state;   // +0x78
    void Notify();
};
// FUNCTION: 008886b0
void StateObj::Notify() {
    if (state == 7 || state == 8) {
        void** vt = *(void***)this;
        ((void (__thiscall*)(void*, int, int))vt[55])(this, 2, 0);
    }
}
