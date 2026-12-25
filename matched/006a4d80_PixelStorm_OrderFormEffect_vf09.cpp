// STATUS: MATCH
// DOES: [Effects] Copies 12 bytes from the given record to the object (offset 0x8c) and returns the given value; virtual function 9 of PixelStorm::OrderFormEffect and 1 more class.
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
