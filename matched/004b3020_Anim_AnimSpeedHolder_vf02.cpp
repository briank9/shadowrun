// STATUS: MATCH
// DOES: [Animation] Saves an animation whose speed follows the movement to a file.
// NAME: Anim::AnimSpeedHolder::Save
struct Stream {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual void Write(const void*, int);
};
struct Desc { char pad[12]; int count; };
namespace Anim {
struct Holder {
    char pad[0x80];
    void vf02(Stream*, Desc*);
};
struct AnimSpeedHolder : Holder {
    float x, y, z;
    int reserved[2];
    float speed;
    void vf02(Stream*, Desc*);
};

// FUNCTION: 004b3020
void AnimSpeedHolder::vf02(Stream* s, Desc* desc)
{
    Holder::vf02(s, desc);
    if (desc->count <= 0) {
        s->Write(&x, 4);
        s->Write(&y, 4);
        s->Write(&z, 4);
        s->Write(&speed, 4);
    }
}
}
