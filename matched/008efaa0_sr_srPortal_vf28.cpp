// STATUS: MATCH
// DOES: [Debug] Not made: only passes a message to an assert function that does nothing in this version, and would stop in the debugger if it asked for it.
int Stub_ReturnZero_004811e0(const wchar_t* msg);
namespace Adept {
struct JointElement {
    virtual void vf17(int unused);
};
}
// FUNCTION: 008efaa0
void Adept::JointElement::vf17(int unused)
{
    if (Stub_ReturnZero_004811e0(L"[bhouse] Not Implemented") != 0) {
        __debugbreak();
    }
}
