// STATUS: MATCH
struct Holder {
    char pad_0[0x168];
    void* field;
};
extern Holder* g_holder;
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);

// FUNCTION: 00714430
void** w_InterlockedIncrement(void** out) {
    volatile int z = 0;
    void* p = g_holder->field;
    *out = p;
    if (p) {
        InterlockedIncrement((long volatile*)((char*)p - 4));
    }
    return out;
}
