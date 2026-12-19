// STATUS: 11.9% partial (NOFILE -> 11.9%; 3 versions tested: mask=11.9%, bitfield=7.7%, char-arg=6.5%)
// FUNCTION: 0x009d3830
// COMPILER: 1310
// FLAGS: /O2 /Gy
void Audio_DecodeU8ToFloat();
void Decode_Byte8ToFloat();
void Decode_Snorm8Row();
void Audio_UnpackS16ToFloat();
void Vertex_UnpackShortsToFloats();
void Decode_ShortsToFloats();
struct Fmt9d3 {
    int pad0;
    unsigned int bits;
};
struct Disp9d3 {
    void (*fn)();
    unsigned int ch;
    unsigned int outCh;
    void Select(Fmt9d3* fmt, bool interleave);
};
void Disp9d3::Select(Fmt9d3* fmt, bool interleave) {
    unsigned int c = fmt->bits & 0xf;
    ch = c;
    unsigned int f = (fmt->bits >> 4) & 0x3f;
    outCh = c;
    if (f == 8) {
        if (c == 1) {
            fn = &Audio_DecodeU8ToFloat;
        } else if (interleave) {
            fn = &Decode_Snorm8Row;
            outCh = 1;
        } else {
            fn = &Decode_Byte8ToFloat;
        }
    } else {
        if (c == 1) {
            fn = &Audio_UnpackS16ToFloat;
        } else if (interleave) {
            fn = &Decode_ShortsToFloats;
            outCh = 1;
        } else {
            fn = &Vertex_UnpackShortsToFloats;
        }
    }
    unsigned int v = (fmt->bits ^ ((fmt->bits ^ outCh) & 0xf));
    fmt->bits = v;
    fmt->bits = (((outCh & 7) << 2 | 0x280) << 10) | (v & 0xffeb83ff);
}
