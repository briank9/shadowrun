// STATUS: MATCH
int Stub_ReturnZero_004811e0(const wchar_t* msg);
namespace Adept {
struct JointElement {
    virtual void vf17(int unused);
};
}
// FUNCTION: 0079f7e0
void Adept::JointElement::vf17(int unused)
{
    if (Stub_ReturnZero_004811e0(L"[bhouse] Should not be called") != 0) {
        __debugbreak();
    }
}
