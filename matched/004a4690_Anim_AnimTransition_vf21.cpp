// STATUS: 46.2% this spilled to a volatile local, but the original stores the spill before the movss load of v; ours loads v first
// FLAGS: /O2 /Oy- /Gy /EHsc /arch:SSE2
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
    AnimTransition* volatile self = this;
    self->f9c = v;
    self->f24 = 6;
}
