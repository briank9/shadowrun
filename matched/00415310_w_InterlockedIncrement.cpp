// STATUS: MATCH
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* addend);

struct WrapRef {
    char pad_0[0x14];
    int* m14;
    int* w_InterlockedIncrement(int* out);
};

// FUNCTION: 00415310
int* WrapRef::w_InterlockedIncrement(int* out)
{
    int v = (int)m14;
    volatile int z = 0;
    *out = v;
    if (v != 0) {
        InterlockedIncrement((long*)(v - 4));
    }
    return out;
}
