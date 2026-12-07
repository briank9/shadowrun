// STATUS: MATCH
int Stub_ReturnZero_004811c0(const wchar_t* msg);
namespace Adept {
struct JointElement {
    virtual void vf17(int unused);
};
}
// FUNCTION: 00946b70
void Adept::JointElement::vf17(int unused)
{
    if (Stub_ReturnZero_004811c0(L"no longer supported, RootJointElement should call this functionality directly, without function calls") != 0) {
        __debugbreak();
    }
}
