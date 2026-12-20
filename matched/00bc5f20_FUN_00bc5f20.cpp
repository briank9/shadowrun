// STATUS: MATCH (automatch: twin of 00526d20)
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
