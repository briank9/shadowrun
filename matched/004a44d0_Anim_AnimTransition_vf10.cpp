// STATUS: MATCH
// FLAGS: /Od /Gy
// DOES: [Animation] Must not be called any more: only stops in the debugger with the text "DON'T CALL STOP ANYMORE!!!!"; the test behind it is always off.
// NAME: Anim::AnimTransition::Stop
int Stub_ReturnZero_004811c0(const wchar_t* msg);
struct AnimTransition {
    void vf10();
};
// FUNCTION: 004a44d0
void AnimTransition::vf10() {
    do {
        if (Stub_ReturnZero_004811c0(L"DON'T CALL STOP ANYMORE!!!!") != 0) {
            __debugbreak();
        }
    } while (0);
}
