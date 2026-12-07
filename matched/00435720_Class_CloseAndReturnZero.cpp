// STATUS: 28.9% two register-convention helpers (0x435470, 0x4354e0) not reproduced: the second call needs esi=0 and eax=ptr with this kept in edi; the helpers are unknown-arg, stopped
extern volatile int g_sink_00435720;
static __declspec(noinline) void Wrap_PairStoreInvoke_00435470(int a, int* b, void* c) { g_sink_00435720 = a + (int)b + (int)c; }
static __declspec(noinline) int Init_ThreeStageSequenceB_004354e0(int t, void* a, int b) { g_sink_00435720 = t + (int)a + b; return b; }
extern int* g_global_10c76b0;
struct Cls {
    int pad_0;
    void* ptr4;
    int CloseAndReturnZero();
};

// FUNCTION: 00435720
int Cls::CloseAndReturnZero() {
    Wrap_PairStoreInvoke_00435470(0, g_global_10c76b0, ptr4);
    Init_ThreeStageSequenceB_004354e0((int)this, ptr4, 0);
    return 0;
}
