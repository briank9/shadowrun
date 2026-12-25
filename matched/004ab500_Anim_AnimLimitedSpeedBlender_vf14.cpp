// STATUS: MATCH
// NAME: Anim::AnimLimitedSpeedBlender::Reset
// DOES: [Animation] Sets the blender with limited speed back to its start.
// Calls the non-virtual AnimSpeedBlender::vf14 on the base part (at +0), then sets float +0x58 = 0, int +0x5c = -1, +0x60 = 0.
struct AnimSpeedBlender { void vf14(); };
namespace Anim {
struct AnimLimitedSpeedBlender {
    char pad_0[0x58];
    float f58;
    int index5c;
    int mode60;
    void vf14();
};
}
// FUNCTION: 004ab500
void Anim::AnimLimitedSpeedBlender::vf14() {
    reinterpret_cast<AnimSpeedBlender*>(this)->vf14();
    mode60 = 0;
    f58 = 0.0f;
    index5c = -1;
}
