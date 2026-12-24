// STATUS: MATCH
// DOES: [Debug] Returns the memory of a shape with detail steps, including the indices of all steps.
// NAME: Elemental::ProgressiveIndexedPrimitive::GetMemory
namespace Elemental {
struct Primitive {
    int Measure(int, int*);
};
struct Part {
    char reserved[0x12];
    unsigned short count;
    char padding[8];
};
struct ProgressiveIndexedPrimitive : Primitive {
    char reserved[0x128];
    Part* parts;
    int size;
    int vf0F(int, int*);
};

// FUNCTION: 00574d50
int ProgressiveIndexedPrimitive::vf0F(int arg, int* total) {
    int bytes = Measure(arg, total);
    int count = 0;
    for (int i = 0; i < size; ++i)
        count += parts[i].count;
    bytes += 2 * count;
    if (total)
        *total += count;
    return bytes;
}
}
