// STATUS: 37.5% branch loads hoisted above the g test; original reloads a/b in each branch (lea sub pointer per branch)
extern unsigned char g_1953f7c;
void __stdcall Fwd_00744790(void* sub, int a, int b);
struct FwdWrap {
    char pad0[0x78];
    char sub78[0x18];
    void Forward(int a, int b);
};
// FUNCTION: 00744940
void FwdWrap::Forward(int a, int b) {
    if (g_1953f7c != 0) {
        Fwd_00744790((char*)this + 0x78, a, b);
        return;
    }
    Fwd_00744790((char*)this + 0x90, a, b);
}
