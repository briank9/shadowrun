// STATUS: MATCH
// DOES: [Text] Returns the text at offset 0x68 through the first argument and counts one more user of it.
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long* p);

struct Holder
{
    char pad_0[0x68];
    int m_68;

    int* Copy(int* out);
};

// FUNCTION: 00739940
int* Holder::Copy(int* out)
{
    int v = m_68;
    volatile int z = 0;
    *out = v;
    if (v != 0)
        InterlockedIncrement((long*)(v - 4));
    return out;
}
