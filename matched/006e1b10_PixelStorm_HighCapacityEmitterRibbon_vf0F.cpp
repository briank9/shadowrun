// STATUS: MATCH
// DOES: [Shared] Sets the floats at offsets 0, 4 and 8 of the given record to 1.
namespace PixelStorm {
struct HighCapacityEmitterRibbonBone {
    void vf0F(float* out, int unused);
};
}

// FUNCTION: 006e1b10
void PixelStorm::HighCapacityEmitterRibbonBone::vf0F(float* out, int unused)
{
    out[0] = 1.0f;
    out[1] = 1.0f;
    out[2] = 1.0f;
}
