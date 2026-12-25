// STATUS: MATCH
// NAME: PixelStorm::SplineCurve::Evaluate
// DOES: [Effects] Returns the value of the curve at a place: a cubic formula with the four numbers at offsets 8 to 0x14; virtual function 11 of PixelStorm::SplineCurve.
// FLAGS: /O2 /Gy /EHsc
namespace PixelStorm {
struct SplineCurve {
    char pad_0[8];
    float f08;
    float f0c;
    float f10;
    float f14;
    float vf0B(float t);
};
}

// FUNCTION: 006ed940
float PixelStorm::SplineCurve::vf0B(float t) {
    return t * (f14 + t * (f10 + t * f0c)) + f08;
}
