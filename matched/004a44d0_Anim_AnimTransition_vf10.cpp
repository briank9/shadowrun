// STATUS: 54.5% original pushes the string after spilling this to [ebp-4]; ours pushes the string first and the spill comes after (frame flags needed)
// FLAGS: /O2 /Oy- /Gy
// FUNCTION: 004a44d0
int Stub_ReturnZero_004811c0(const wchar_t* msg);
struct AnimTransition {
    void vf10();
};
void AnimTransition::vf10() {
    AnimTransition* volatile self = this;
    if (Stub_ReturnZero_004811c0(L"DON'T CALL STOP ANYMORE!!!!") != 0) {
        __debugbreak();
    }
}
