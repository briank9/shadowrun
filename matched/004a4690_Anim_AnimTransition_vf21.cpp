// FLAGS: /Od /Gy /arch:SSE2
namespace Anim {
struct AnimTransition {
    int pad_0[9];
    int f24;
    int pad_28[(0x9c - 0x28) / 4];
    float f9c;
    void vf21(float v);
};
}
// FUNCTION: 004a4690
void Anim::AnimTransition::vf21(float v) {
    f9c = v;
    f24 = 6;
}
