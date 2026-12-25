// STATUS: MATCH
// DOES: [Text] Returns the text at offset 0x48 through the first argument and counts one more user of it.
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long* p);

struct IncHolder {
    char pad_0[0x48];
    int* ptr48;
    int* w_InterlockedIncrement(int* param_1);
};

// FUNCTION: 00889880
int* IncHolder::w_InterlockedIncrement(int* param_1)
{
    int v = (int)ptr48;
    volatile int dummy = 0;
    *param_1 = v;
    if (v != 0) {
        InterlockedIncrement((long*)(v - 4));
    }
    return param_1;
}
