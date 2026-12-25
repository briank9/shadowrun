// STATUS: MATCH
// DOES: [Debug] Not made: only passes a message to an assert function that does nothing in this version, and would stop in the debugger if it asked for it; virtual function 38 of sr::srSector.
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
