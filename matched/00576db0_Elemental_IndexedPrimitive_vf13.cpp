// STATUS: MATCH
// NAME: Elemental::IndexedPrimitive::DrawStep
// DOES: [Rendering] Draws the object with its own index and vertex data.
struct Node; struct Rec;
namespace Elemental {
struct IndexedPrimitive {
    virtual void v00();
    char pad_4[0xd0 - 4];
    int fd0;
    char pad_d4[0xe0 - 0xd4];
    Rec* fe0;
    unsigned short fe4;
    unsigned short fe6;
    unsigned short fe8;
    unsigned short fea;
    unsigned short fec;
    void ApplyCurrentState(int p1, Node* n, int k, Rec* p4, int p5, unsigned short p6, unsigned short p7, unsigned short p8, unsigned short p9);
    void vf13(int a, Node* n, int k);
};

// FUNCTION: 00576db0
void IndexedPrimitive::vf13(int a, Node* n, int k)
{
    ApplyCurrentState(a, n, k, fe0, fd0, fea, fec, fe6, fe4);
}
}