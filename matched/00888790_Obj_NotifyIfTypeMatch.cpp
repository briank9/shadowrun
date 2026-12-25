// STATUS: MATCH
// DOES: [Weapons] Calls virtual function 55 of the object with 2 and 0 when its state (offset 0x78) is 7 or 8.
struct StateObj {
    char pad_0[0x78];
    int state;   // +0x78
    void Notify();
};
// FUNCTION: 00888790
void StateObj::Notify() {
    if (state == 7 || state == 8) {
        void** vt = *(void***)this;
        ((void (__thiscall*)(void*, int, int))vt[55])(this, 2, 0);
    }
}
