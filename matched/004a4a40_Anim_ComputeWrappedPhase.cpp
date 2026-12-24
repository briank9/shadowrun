// STATUS: MATCH
// FLAGS: /Od /arch:SSE2
// DOES: [Animation] Returns whether an animation has passed a given point, also when it has started again from the beginning.
// NAME: Anim::AnimState::HasPassedPoint
float Float_WrapToUnitFraction(float x);

struct AnimPhase {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a();
    virtual float GetPhase();            // 0x2c
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual float GetLength();           // 0x50
    char pad_4[0xc];
    float start;                         // 0x10
    bool ComputeWrappedPhase(float from, float* out);
};

// FUNCTION: 004a4a40
bool AnimPhase::ComputeWrappedPhase(float from, float* out)
{
    float cur = GetPhase();
    if (cur < 0.0)
        return true;
    float dist = (cur < start) ? (1.0 - start) + cur : cur - start;
    *out = (cur >= from) ? cur - from : (1.0 - from) + cur;
    *out = Float_WrapToUnitFraction(*out);
    if (dist > *out) {
        *out = GetLength() * *out;
        return true;
    } else
        return false;
}
