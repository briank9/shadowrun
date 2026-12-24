// STATUS: MATCH
// FLAGS: /Od /arch:SSE2
// DOES: [Animation] Adds the poses of a transition, mixed by its progress, to the pose of the character.
// NAME: Anim::AnimTransition::AddPose
namespace Anim {
struct AnimContext {
    void PushWeight(float w);
    void PopWeight();
};
struct AnimNode {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C();
    virtual void Evaluate(AnimContext* ctx, float weight, bool additive);   // 0x34
    virtual void v0E(); virtual void v0F();
    virtual void EvaluateHolder(AnimContext* ctx, float weight);            // 0x40
};
struct AnimTransition {
    char pad_0[0x24];
    int mode;           // 0x24
    char pad_28[0x10];
    AnimNode* holder;   // 0x38
    char pad_3c[4];
    AnimNode* from;     // 0x40
    AnimNode* to;       // 0x44
    float ComputeBlendWeight();
    void vf0D(AnimContext* ctx, float weight, bool additive);
};
}

// FUNCTION: 004a8320
void Anim::AnimTransition::vf0D(AnimContext* ctx, float weight, bool additive) {
    AnimNode* pFrom = from;
    AnimNode* pTo = to;
    AnimNode* pHolder = holder;
    switch (mode) {
    case 1:
        if (pFrom != 0) {
            pFrom->Evaluate(ctx, weight, additive);
        }
        break;
    case 3: {
        float w = ComputeBlendWeight();
        ctx->PushWeight(weight);
        pHolder->EvaluateHolder(ctx, w);
        if (pFrom != 0) {
            pFrom->Evaluate(ctx, 1.0 - w, true);
        }
        ctx->PopWeight();
        break;
    }
    case 4:
        ctx->PushWeight(weight);
        pHolder->EvaluateHolder(ctx, 1.0f);
        ctx->PopWeight();
        break;
    case 5: {
        float w = ComputeBlendWeight();
        ctx->PushWeight(weight);
        pHolder->EvaluateHolder(ctx, 1.0 - w);
        pTo->Evaluate(ctx, w, true);
        ctx->PopWeight();
        break;
    }
    case 2: {
        float w = ComputeBlendWeight();
        ctx->PushWeight(weight);
        pFrom->Evaluate(ctx, 1.0 - w, true);
        pTo->Evaluate(ctx, w, true);
        ctx->PopWeight();
        break;
    }
    default:
        ctx->PushWeight(weight);
        to->Evaluate(ctx, 1.0f, true);
        ctx->PopWeight();
        break;
    }
}
