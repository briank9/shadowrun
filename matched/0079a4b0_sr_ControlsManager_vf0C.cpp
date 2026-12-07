// STATUS: MATCH
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long* p);

struct ControlsManager
{
    char pad_0[0xc];
    int m_c;

    int* vf0C(int* out);
};

// FUNCTION: 0079a4b0
int* ControlsManager::vf0C(int* out)
{
    int v = m_c;
    volatile int z = 0;
    *out = v;
    if (v != 0)
        InterlockedIncrement((long*)(v - 4));
    return out;
}
