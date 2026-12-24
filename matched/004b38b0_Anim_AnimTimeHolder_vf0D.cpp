// STATUS: MATCH
// DOES: [Animation] Moves an animation on at the speed at which it fills the given time.
// NAME: Anim::AnimTimeHolder::Advance
namespace Anim {
struct AnimHolder {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C();
    virtual void vf0D(float dt, int arg);
    virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual float GetLength();
    virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16();
    virtual void v17();
    virtual void SetTime(float t);
};

struct AnimTimeHolder : AnimHolder {
    char pad_4[0x7c];
    float* speed;
    float time;
    float start;
    float end;
    virtual void vf0D(float dt, int arg);
};

// FUNCTION: 004b38b0
void AnimTimeHolder::vf0D(float dt, int arg)
{
    if (time < 0.0f) {
        time = (end - start) * GetLength();
    }
    float ratio = time / *speed;
    SetTime(ratio);
    AnimHolder::vf0D(dt * ratio, arg);
}
}
