// STATUS: MATCH (automatch: twin of 00526d20)
int Stub_ReturnZero_004811e0(const wchar_t* msg);
namespace Adept {
struct JointElement {
    virtual void vf17(int unused);
};
}
// FUNCTION: 00bcc590
void Adept::JointElement::vf17(int unused)
{
    if (Stub_ReturnZero_004811e0(L"Cube CreateNormalizationCubeMap not implemented") != 0) {
        __debugbreak();
    }
}
