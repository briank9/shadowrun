// STATUS: MATCH (automatch: twin of 00526d20)
// DOES: [Memory] Reports to the error check, which is empty in this build, that memory of the fast heap must be freed by the heap itself.
// NAME: HeapTier_FreeStub
int Stub_ReturnZero_004811c0(const wchar_t* msg);
namespace Adept {
struct JointElement {
    virtual void vf17(int unused);
};
}
// FUNCTION: 00bc5f20
void Adept::JointElement::vf17(int unused)
{
    if (Stub_ReturnZero_004811c0(L"HeapTier::Free() called illegally -- call FastHeap::Free() instead") != 0) {
        __debugbreak();
    }
}
