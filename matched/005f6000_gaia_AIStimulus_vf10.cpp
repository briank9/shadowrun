// STATUS: MATCH
// DOES: [AI] Tells the mood of an AI about the event 0xc; virtual function 16 of gaia::AIStimulus and 1 more class.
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
    void vf10();
};
}
// FUNCTION: 005f6000
void gaia::AIStimulus::vf10()
{
    gaia::Target* t = owner_8->obj_184;
    ((void (__thiscall *)(void*, int, int))t->vptr[0x10 / 4])(t, 0xc, 0);
}
