// STATUS: MATCH
// NAME: Adept::JointElement::GetName
// DOES: [Animation] Returns the name of a joint and counts one more user of the text.
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);

struct Holder {
    char pad_0[0x180];
    int val;
    int* w_InterlockedIncrement(int* out);
};

// FUNCTION: 0x005183e0
int* Holder::w_InterlockedIncrement(int* out)
{
    volatile int z = 0;
    int v = val;
    *out = v;
    if (v != 0) {
        InterlockedIncrement((long*)(v - 4));
    }
    return out;
}
