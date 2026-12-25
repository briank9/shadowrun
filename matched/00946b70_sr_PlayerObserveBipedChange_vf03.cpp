// STATUS: MATCH
// DOES: [Debug] Not made: only passes a message to an assert function that does nothing in this version, and would stop in the debugger if it asked for it.
int Stub_ReturnZero_004811c0(const wchar_t* msg);
namespace Adept {
struct JointElement {
    virtual void vf17(int unused);
};
}
// FUNCTION: 00946b70
void Adept::JointElement::vf17(int unused)
{
    if (Stub_ReturnZero_004811c0(L"ClientObserveChangeMessageHandler - Depricated") != 0) {
        __debugbreak();
    }
}
