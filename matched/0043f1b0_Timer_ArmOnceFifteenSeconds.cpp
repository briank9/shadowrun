// FUNCTION: 0043f1b0
extern void __stdcall SetTimer15(void* h, int id, int ms);
struct Timer {
    int f0;
    void* h;
    unsigned char pad[0x88];
    unsigned char armed;
    void ArmOnce();
};
void Timer::ArmOnce() {
    if (!armed) {
        SetTimer15(h, 0xa448, 0x3a98);
        armed = 1;
    }
}
