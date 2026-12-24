// STATUS: MATCH
// DOES: [Animation] Moves an animation whose speed follows the movement to a given position.
// NAME: Anim::AnimSpeedHolder::SetPosition
namespace Anim {
struct AnimSpeedHolder;
struct VTable {
    void* pad[25];
    void (__thiscall *SetTime)(AnimSpeedHolder*, float, int);
};
struct State {
    char pad[0x2c];
    float value;
    char pad30[0xc];
    float speed;
};
struct AnimSpeedHolder {
    VTable* vtbl;
    char pad4[0x24];
    State* state;
    void vf0F(float, bool);
};

// FUNCTION: 004b2a20
void AnimSpeedHolder::vf0F(float scale, bool start)
{
    vtbl->SetTime(this, start ? 0.033f : -1.0f, 0);
    State* p = state;
    if (p)
        p->value = p->speed * scale;
}
}
