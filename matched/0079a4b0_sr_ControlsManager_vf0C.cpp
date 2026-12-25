// STATUS: MATCH
// DOES: [Text] Returns the text at offset 0xc through the first argument and counts one more user of it; virtual function 12 of sr::ControlsManager and 1 more class.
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
