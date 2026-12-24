// STATUS: MATCH
// FLAGS: /Od /arch:SSE2
// DOES: [Animation] Probably: Returns how strong the facial pose is during a transition.
// NAME: Anim::AnimTransition::GetFacialPoseStrength
float Math_Lerp(float a, float b, float t);
namespace Anim {
struct AnimNode {
    virtual float v00();
    virtual float v01();
    virtual float v02();
    virtual float v03();
    virtual float v04();
    virtual float v05();
    virtual float v06();
    virtual float v07();
    virtual float v08();
    virtual float v09();
    virtual float v0A();
    virtual float v0B();
    virtual float v0C();
    virtual float v0D();
    virtual float v0E();
    virtual float v0F();
    virtual float v10();
    virtual float v11();
    virtual float v12();
    virtual float v13();
    virtual float v14();
    virtual float v15();
    virtual float v16();
    virtual float v17();
    virtual float v18();
    virtual float vf19();
    virtual float vf1A();
};
struct AnimTransHolderState {
    float vf19();
    float vf1A();
};
struct AnimTransition : AnimTransHolderState {
    char pad_0[0x24];
    int mode;           // 0x24
    char pad_28[0x18];
    AnimNode* from;     // 0x40
    AnimNode* to;       // 0x44
    float ComputeBlendWeight();
    float vf1A();
};
}

// FUNCTION: 004a7bf0
float Anim::AnimTransition::vf1A() {
    float fBase = AnimTransHolderState::vf1A();
    float fTo = 0.0f;
    float fFrom = 0.0f;
    if (from != 0) fFrom = from->vf1A();
    if (to != 0) fTo = to->vf1A();
    switch (mode) {
    case 1:
        return fFrom;
    case 3:
        { float w1 = ComputeBlendWeight(); return Math_Lerp(fFrom, fBase, w1); }
    case 4:
        return fBase;
        break;
    case 5:
        { float w2 = ComputeBlendWeight(); return Math_Lerp(fBase, fTo, w2); }
    case 2:
        { float w3 = ComputeBlendWeight(); return Math_Lerp(fFrom, fTo, w3); }
    default:
        return 0.0f;
    }
}
