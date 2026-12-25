// STATUS: MATCH
// NAME: Anim::AnimLimitedSpeedBlender::SetPosition
// DOES: [Animation] Sets the position of the animations of the blender with limited speed.
// FLAGS: /Od /Gy
// Forwards (float, byte) to the non-virtual AnimSpeedBlender::vf0F on the base part.
struct AnimSpeedBlender { void vf0F(float f, char b); };
namespace Anim {
struct AnimLimitedSpeedBlender {
    char pad_0[0x58];
    float f58;
    int index5c;
    int mode60;
    void vf0F(float f, char b);
};
}
// FUNCTION: 004ab530
void Anim::AnimLimitedSpeedBlender::vf0F(float f, char b) {
    reinterpret_cast<AnimSpeedBlender*>(this)->vf0F(f, b);
}
