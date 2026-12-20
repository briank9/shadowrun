// STATUS: MATCH (56/56 bytes, VS2005)
// FUNCTION: 0x0072a1c0
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
struct Audio { void SetState(const wchar_t* a, const wchar_t* b); };
extern Audio* g_01279030;
struct Fade { void SetDuration(int a, float b); };
namespace sr {
struct srMultipassCamera {
    char pad0[0x450];
    Fade fade;
    void vf2D(int a, float b);
};
}
void sr::srMultipassCamera::vf2D(int a, float b) {
    if (g_01279030) {
        g_01279030->SetState(L"life", L"dead");
    }
    fade.SetDuration(a, b);
}
