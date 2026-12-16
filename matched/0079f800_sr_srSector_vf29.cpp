// STATUS: MATCH
int Stub_ReturnZero_004811e0(const wchar_t* msg);
namespace Adept {
struct CellBlock {
    virtual void vf29(int a, int b);
};
}
// FUNCTION: 0079f800
void Adept::CellBlock::vf29(int a, int b)
{
    if (Stub_ReturnZero_004811e0(L"[bhouse] Should not be called") != 0) {
        __debugbreak();
    }
}
