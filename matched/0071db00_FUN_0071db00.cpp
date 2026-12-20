// STATUS: MATCH (automatch: twin of 00609cd0)
int Stub_ReturnZero_004811e0(const wchar_t* msg);
namespace Adept {
struct CellBlock {
    virtual void vf29(int a, int b);
};
}
// FUNCTION: 0071db00
void Adept::CellBlock::vf29(int a, int b)
{
    if (Stub_ReturnZero_004811e0(L"ClientObserveChangeMessageHandler - Depricated") != 0) {
        __debugbreak();
    }
}
