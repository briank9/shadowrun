// STATUS: MATCH
// DOES: [Debug] Returns the memory of a shape and adds up its corner points and indices.
// NAME: Elemental::IndexedPrimitive::GetMemory
namespace Elemental {
struct Data {
    char pad[16];
    unsigned char count;
};
struct Patch {
    Data* data;
    int reserved;
};
struct PatchPrimitive {
    char pad[0xe8];
    unsigned short a, reserved, b;
    char pad2[10];
    Patch* patches;
    int count;
    int vf0F(int*, int*);
};

// FUNCTION: 00576510
int PatchPrimitive::vf0F(int* x, int* y) {
    int total = 0;
    for (int i = 0; i < count; ++i) {
        Data* p = patches[i].data;
        if (p) total += p->count;
    }
    int first = b * total;
    int second = a * 2;
    if (x) *x += b;
    if (y) *y += a;
    return first + second;
}
}
