// STATUS: MATCH
int Stub_ReturnZero_004811e0(const wchar_t* msg);
namespace Adept {
struct CellBlock {
    virtual void vf29(int a, int b);
};
}
// FUNCTION: 00526d60
void Adept::CellBlock::vf29(int a, int b)
{
    if (Stub_ReturnZero_004811e0(L"[bhouse] Not Implemented") != 0) {
        __debugbreak();
    }
}
