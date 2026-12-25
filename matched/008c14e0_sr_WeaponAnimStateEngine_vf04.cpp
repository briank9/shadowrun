// STATUS: MATCH
// NAME: sr::WeaponAnimStateEngine::Reset_008c14e0
// DOES: [Animation] Sets the animation of a weapon back and clears the four values from offset 0x90 on; virtual function 4 of sr::WeaponAnimStateEngine.
namespace Anim {
struct AnimStateEngine {
    char pad_0[0x90];
    void vf04();
};
}
namespace sr {
struct WeaponAnimStateEngine : Anim::AnimStateEngine {
    void* ptr_90;
    void* ptr_94;
    int field_98;
    void* ptr_9c;
    void vf04();
};
}
// FUNCTION: 008c14e0
void sr::WeaponAnimStateEngine::vf04() {
    Anim::AnimStateEngine::vf04();
    field_98 = 0;
    ptr_94 = 0;
    ptr_9c = 0;
    ptr_90 = 0;
}
