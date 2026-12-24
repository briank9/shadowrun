// STATUS: MATCH
// FLAGS: /Od /arch:SSE2
// DOES: [Animation] Returns whether the animation of a speed blender has passed a given point.
// NAME: Anim::AnimLimitedSpeedBlender::HasPassedPoint
struct AnimFrac {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d();
    virtual float GetPhase();            // 0x38
    virtual void v0f();
    virtual void v10(); virtual void v11();
    virtual float GetLength();           // 0x48
    char pad_4[0x7c];
    float start;                         // 0x80
    float NormalizeToUnit(float x);
    bool ComputeWrappedFraction(float from, float* out);
};

// FUNCTION: 004ac9b0
bool AnimFrac::ComputeWrappedFraction(float from, float* out)
{
    float cur = GetPhase();
    if (cur < 0.0)
        return true;
    float dist = (cur < start) ? (1.0 - start) + cur : cur - start;
    *out = (cur >= from) ? cur - from : (1.0 - from) + cur;
    *out = NormalizeToUnit(*out);
    if (dist > *out) {
        *out = GetLength() * *out;
        return true;
    } else
        return false;
}
