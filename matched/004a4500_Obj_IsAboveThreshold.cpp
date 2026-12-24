// STATUS: MATCH
// FLAGS: /Od /Gy /EHsc /arch:SSE2
// DOES: [Animation] Returns whether the clip of a transition has reached the point where the new animation takes over.
// NAME: Anim::AnimTransition::IsClipPastSwitchPoint
struct Source {
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual void vf04();
    virtual void vf05();
    virtual void vf06();
    virtual void vf07();
    virtual void vf08();
    virtual void vf09();
    virtual void vf0A();
    virtual void vf0B();
    virtual void vf0C();
    virtual void vf0D();
    virtual float GetValue();
};

struct Obj {
    char pad_0[0x38];
    Source* source;
    char pad_3c[0x74 - 0x3c];
    float threshold;
    bool IsAboveThreshold();
};

// FUNCTION: 004a4500
bool Obj::IsAboveThreshold()
{
    if (!source)
        return true;
    float value = source->GetValue();
    if (value >= threshold)
        return true;
    return false;
}
