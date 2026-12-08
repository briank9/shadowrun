// STATUS: 17.9% global test folded to cmp [mem],0 and push esi ordering differs; fallthrough/float slot ok
extern int g_01279030;
void __stdcall Audio_SetStateIfEnabled(const wchar_t* a, const wchar_t* b);
struct Fade {
    void SetDuration(int a, float b);
};
namespace sr {
struct srMultipassCamera {
    char pad0[0x450];
    Fade fade;   // +0x450
    void vf2D(int a, float b);
};
}
// FUNCTION: 0072a1c0
void sr::srMultipassCamera::vf2D(int a, float b) {
    if (g_01279030 != 0) {
        Audio_SetStateIfEnabled((const wchar_t*)0x00f46e24, (const wchar_t*)0x00f46e30);
    }
    fade.SetDuration(a, b);
}
