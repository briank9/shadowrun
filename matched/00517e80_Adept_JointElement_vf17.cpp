// STATUS: MATCH
// DOES: [Debug] Not made: only passes a message to an assert function that does nothing in this version, and would stop in the debugger if it asked for it; virtual function 23 of Adept::JointElement.
int Stub_ReturnZero_004811c0(const wchar_t* msg);
namespace Adept {
struct JointElement {
    virtual void vf17(int unused);
};
}
// FUNCTION: 00517e80
void Adept::JointElement::vf17(int unused)
{
    if (Stub_ReturnZero_004811c0(L"no longer supported, RootJointElement should call this functionality directly, without function calls") != 0) {
        __debugbreak();
    }
}
