// FLAGS: /Od /Gy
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
