// STATUS: MATCH
// DOES: [AI] Tells the mood of an AI about the event 0xb; virtual function 20 of gaia::AIStimulus and 1 more class.
namespace gaia {
struct Target {
    void** vptr;
};
struct Owner {
    char pad_0[0x184];
    Target* obj_184;
};
struct AIStimulus {
    char pad_0[8];
    Owner* owner_8;
    void vf14();
};
}
// FUNCTION: 005f6080
void gaia::AIStimulus::vf14()
{
    gaia::Target* t = owner_8->obj_184;
    ((void (__thiscall *)(void*, int, int))t->vptr[0x10 / 4])(t, 0xb, 0);
}
