// STATUS: MATCH
// NAME: gaia::AIMap::Data::Save
// DOES: [Files] Writes the data of an AI map to a stream; virtual function 2 of gaia::AIMap_Data.
// ported from sister 0058b550: the size-word writer is a __thiscall member (ecx = this survives to the call)
struct Arc;
struct Blob {
    char pad_0[0xc];
    int count;
};
namespace gaia {
struct AIMap_Data {
    void WriteSizeWord(Arc* a, Blob* b);
    void SerializeSections(Arc* a);
    void vf02(Arc* a, Blob* b);
};
}
// FUNCTION: 00596390
void gaia::AIMap_Data::vf02(Arc* a, Blob* b) {
    WriteSizeWord(a, b);
    if (b->count <= 0) SerializeSections(a);
}
