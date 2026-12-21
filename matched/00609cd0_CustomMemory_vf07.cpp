// STATUS: MATCH
int Stub_ReturnZero_004811c0(const wchar_t* msg);
namespace Adept {
struct CellBlock {
    virtual void vf29(int a, int b);
};
}
// FUNCTION: 00609cd0
void Adept::CellBlock::vf29(int a, int b)
{
    if (Stub_ReturnZero_004811c0(L"Not Implemented") != 0) {
        __debugbreak();
    }
}
