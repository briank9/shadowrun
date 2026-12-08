// STATUS: 0.0%
extern unsigned char g_1953f7c;
void __stdcall Fwd_007446d0(void* sub, int a, int b);
struct FwdWrap2 {
    char pad0[0x78];
    char sub78[0x30];
    void Forward(int a, int b);
};
// FUNCTION: 007449a0
void FwdWrap2::Forward(int a, int b) {
    if (g_1953f7c != 0) {
        Fwd_007446d0((char*)this + 0x78, a, b);
        return;
    }
    Fwd_007446d0((char*)this + 0xa8, a, b);
}
