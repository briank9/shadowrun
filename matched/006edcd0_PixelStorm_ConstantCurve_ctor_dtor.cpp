// STATUS: MATCH
// NAME: PixelStorm::ConstantCurve::ConstantCurve
// DOES: [Effects] Creates a constant curve with the value zero.
namespace PixelStorm {
struct BaseCurve {
    virtual void vf0();
    int pad_4;
    BaseCurve(int a);
};
struct ConstantCurve : BaseCurve {
    float field_08;
    ConstantCurve(int a);
};
}

// FUNCTION: 006edcd0
PixelStorm::ConstantCurve::ConstantCurve(int a) : BaseCurve(a)
{
    field_08 = 0.0f;
}
