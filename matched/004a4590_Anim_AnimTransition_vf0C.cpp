// STATUS: MATCH
// FLAGS: /Od /Gy
// DOES: [Animation] Not written: would only stop in the debugger with the text that it needs to be implemented.
// NAME: Anim::AnimTransition::SetPosition
int __cdecl Stub_ReturnZero_004811e0(const wchar_t* msg);
struct AnimTransition {
    void vf0C(int a, int b);
};
// FUNCTION: 004a4590
void AnimTransition::vf0C(int a, int b)
{
    do {
        if (Stub_ReturnZero_004811e0(L"AnimTransition::SetPosition needs to be implemented"))
            __debugbreak();
    } while (0);
}
