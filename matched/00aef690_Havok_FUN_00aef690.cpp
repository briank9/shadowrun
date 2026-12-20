// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT
struct Domain {
    char pad[0x10];
    float offset[3];
    float scale;
};
struct AabbInt {
    int hi[3];
    int pad_c;
    int lo[3];
    int pad_1c;
    int z[6];
};
struct Quantizer {
    char pad[0x10];
    int hi_i[3];
    int pad_1c;
    int lo_i[3];
    int pad_2c;
    Domain* dom;
    void Quantize(const float* mn, const float* mx, AabbInt* out);
};
// FUNCTION: 00aef690
void Quantizer::Quantize(const float* mn, const float* mx, AabbInt* out) {
    lo_i[0] = (int)((mn[0] - dom->offset[0]) * dom->scale) - 1;
    hi_i[0] = (int)((mx[0] - dom->offset[0]) * dom->scale) + 1;
    lo_i[1] = (int)((mn[1] - dom->offset[1]) * dom->scale) - 1;
    hi_i[1] = (int)((mx[1] - dom->offset[1]) * dom->scale) + 1;
    lo_i[2] = (int)((mn[2] - dom->offset[2]) * dom->scale) - 1;
    hi_i[2] = (int)((mx[2] - dom->offset[2]) * dom->scale) + 1;
    out->lo[0] = *(short*)((char*)this + 0x22);
    out->hi[0] = *(short*)((char*)this + 0x12) + 1;
    out->lo[1] = *(short*)((char*)this + 0x26);
    out->hi[1] = *(short*)((char*)this + 0x16) + 1;
    out->lo[2] = *(short*)((char*)this + 0x2a);
    out->hi[2] = *(short*)((char*)this + 0x1a) + 1;
    for (int i = 0; i < 6; ++i) out->z[i] = 0;
}
