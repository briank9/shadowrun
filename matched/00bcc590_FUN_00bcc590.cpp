// STATUS: MATCH (automatch: twin of 00526d20)
// DOES: [Rendering] Reports to the error check, which is empty in this build, that making a cube texture for normal vectors is not done.
// NAME: DXCubeTexture_CreateNormalizationStub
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
