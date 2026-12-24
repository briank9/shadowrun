// STATUS: MATCH
// Real size 1512 (TSV 225); /Od /Ob1: local names chosen for their stack slots; clamp upper bound 1.0f comes through an inline double->float helper (movss load instead of fld1).
// FLAGS: /Od /Ob1 /arch:SSE2
// DOES: [Animation] Probably: Adds the facial poses of the old and the new animation during a transition.
// NAME: Anim::AnimTransition::AddFacialPose
bool FloatNearlyEqual(float a, float b, float eps);
float Float_ClampToRange(float v, float lo, float hi);
extern const float kBlendEps;
inline float ToFloat(double d) { return (float)d; }
namespace Anim {
struct AnimNode {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D();
    virtual float v0E();
    virtual void v0F();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1A();
    virtual void vf1B(int a, int b, int c, int d, float f, float g);
    virtual void v1C();
    virtual void vf1D(int a, int b, int c, int d, float f, float g);
};
struct AnimTransHolderState {
    void vf1B(int a, int b, int c, int d, float f, float g);
};
struct AnimTransition : AnimTransHolderState {
    char pad_0[0x1c];
    int type;           // 0x1c
    char pad_20[4];
    int mode;           // 0x24
    char pad_28[0x10];
    AnimNode* holder;   // 0x38
    char pad_3c[4];
    AnimNode* from;     // 0x40
    AnimNode* to;       // 0x44
    char pad_48[0x28];
    float rangeLo;      // 0x70
    char pad_74[4];
    float rangeHi;      // 0x78
    float ComputeBlendWeight();
    void vf1B(int a, int b, int c, int d, float f, float g);
};
}

// FUNCTION: 004a7d30
void Anim::AnimTransition::vf1B(int a, int b, int c, int d, float f, float g) {
    AnimNode* pFrom = from;
    AnimNode* pTo = to;
    AnimNode* pHolder = holder;
    if (type == 0x1a) {
        switch (mode) {
        case 1:
            if (pFrom != 0) pFrom->vf1B(a, b, c, d, f, g);
            break;
        case 0:
        case 2:
            {
                float w = ComputeBlendWeight();
                if (pFrom != 0) pFrom->vf1B(a, b, c, d, f * (1.0f - w), g);
                pTo->vf1B(a, b, c, d, f * w, g);
            }
            break;
        case 3:
        case 4:
        case 5:
            {
                float fTime = pHolder->v0E();
                float fWeight = 0.5f;
                if (!FloatNearlyEqual(rangeHi, rangeLo, kBlendEps))
                    fWeight = (fTime - rangeLo) / (rangeHi - rangeLo);
                fWeight = Float_ClampToRange(fWeight, 0.0f, ToFloat(1.0));
                if (pFrom != 0) pFrom->vf1B(a, b, c, d, f * (1.0f - fWeight), g);
                pTo->vf1B(a, b, c, d, f * fWeight, g);
            }
            break;
        default:
            to->vf1B(a, b, c, d, f, g);
            break;
        }
    } else {
        switch (mode) {
        case 1:
            if (pFrom != 0) pFrom->vf1B(a, b, c, d, f, g);
            break;
        case 3:
            {
                float w = ComputeBlendWeight();
                AnimTransHolderState::vf1B(a, b, c, d, f * w, g);
                if (pHolder != 0) pHolder->vf1D(a, b, c, d, f * w, g);
                if (pFrom != 0) pFrom->vf1B(a, b, c, d, f * (1.0f - w), g);
            }
            break;
        case 4:
            AnimTransHolderState::vf1B(a, b, c, d, f, g);
            if (pHolder != 0) pHolder->vf1D(a, b, c, d, f, g);
            break;
        case 5:
            {
                float w = ComputeBlendWeight();
                AnimTransHolderState::vf1B(a, b, c, d, f * (1.0f - w), g);
                if (pHolder != 0) pHolder->vf1D(a, b, c, d, f * (1.0f - w), g);
                pTo->vf1B(a, b, c, d, f * w, g);
            }
            break;
        case 2:
            {
                float w = ComputeBlendWeight();
                if (pFrom != 0) pFrom->vf1B(a, b, c, d, f * (1.0f - w), g);
                pTo->vf1B(a, b, c, d, f * w, g);
            }
            break;
        default:
            to->vf1B(a, b, c, d, f, g);
            break;
        }
    }
}
