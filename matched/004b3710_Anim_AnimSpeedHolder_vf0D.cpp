// STATUS: MATCH
// DOES: [Animation] Moves an animation on as fast as the character moves.
// NAME: Anim::AnimSpeedHolder::Advance
// Anim::AnimSpeedHolder::vf0D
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
    virtual void v19(float t, int b);
};

struct AnimSpeedHolder : AnimHolder {
    char pad_4[0x80 - 0x4];
    float len_80;
    char pad_84[0x9c - 0x84];
    float speed_9c;
    bool flag_a0;
    virtual void vf0D(float dt, int arg);
};

// FUNCTION: 004b3710
void AnimSpeedHolder::vf0D(float dt, int arg)
{
    v19(dt, 0);
    float ratio = speed_9c / len_80;
    if (!flag_a0) {
        if (ratio < 0.01f) ratio = 0.01f;
    } else {
        if (ratio < 0.25f) ratio = 0.25f;
    }
    SetTime(ratio);
    AnimHolder::vf0D(dt * ratio, arg);
}
}
