// STATUS: MATCH
int Stub_ReturnZero_004811e0(const wchar_t* msg);
namespace Adept {
struct JointElement {
    virtual void vf17(int unused);
};
}
// FUNCTION: 00526d20
void Adept::JointElement::vf17(int unused)
{
    if (Stub_ReturnZero_004811e0(L"[bhouse] Not Implemented") != 0) {
        __debugbreak();
    }
}
