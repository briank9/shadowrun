// STATUS: MATCH
// NAME: sr::DebrisMesh::MoveTo
// DOES: [Debug] Not made: only passes a message to an assert function that does nothing in this version, and would stop in the debugger if it asked for it; virtual function 22 (MoveTo) of sr::DebrisMesh.
int Stub_ReturnZero_004811e0(const wchar_t* msg);
namespace Adept {
struct CellBlock {
    virtual void vf29(int a, int b);
};
}
// FUNCTION: 008e8190
void Adept::CellBlock::vf29(int a, int b)
{
    if (Stub_ReturnZero_004811e0(L"aluedke - Cannot call Teleport on a Debris Mesh") != 0) {
        __debugbreak();
    }
}
