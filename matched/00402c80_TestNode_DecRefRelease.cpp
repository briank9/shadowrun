// STATUS: MATCH
// FUNCTION: 00402c80
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
struct TestNode {
    char pad_0[0xc];
    long refs;
    void __thiscall vf07(void);
    long __thiscall DecRefRelease(void);
};

long TestNode::DecRefRelease(void) {
    long r = InterlockedDecrement(&refs);
    if (r == 0) {
        vf07();
        r = 0;
    }
    return r;
}
