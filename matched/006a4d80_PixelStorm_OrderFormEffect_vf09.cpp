// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
namespace PixelStorm {
struct OrderFormEffect {
    char pad_0[0x8c];
    float field_8c[3];
    void vf09(float* p);
};
}

// FUNCTION: 006a4d80
namespace PixelStorm {
void OrderFormEffect::vf09(float* p)
{
    field_8c[0] = p[0];
    field_8c[1] = p[1];
    field_8c[2] = p[2];
}
}
