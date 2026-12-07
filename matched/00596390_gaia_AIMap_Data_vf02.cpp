// STATUS: 77.5% this and b swapped between esi and edi (original keeps this in esi, b in edi); call and tail call match
struct Blob {
    char pad_0[0xc];
    int count;
};
void __stdcall Serialize_WriteSizeWord(int a, Blob* b);
namespace gaia {
struct AIMap_Data {
    void SerializeSections(int a);
    void vf02(int a, Blob* b);
};
}
// FUNCTION: 00596390
void gaia::AIMap_Data::vf02(int a, Blob* b) {
    Serialize_WriteSizeWord(a, b);
    if (b->count > 0) return;
    SerializeSections(a);
}
