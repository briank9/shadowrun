// STATUS: MATCH
// DOES: [AI] Notes that an AI was hurt: how much, when and by whom (the last five attackers), and tells its mood.
// NAME: gaia::AIStimulus::OnDamage
namespace gaia {
struct Target {
    void** vptr;
};
struct Owner {
    char pad_0[0x30];
    double time_30;
    char pad_38[0x184 - 0x38];
    Target* obj_184;
};
struct Entity {
    char pad_0[0x16c];
    short id_16c;
    char pad_16e[0x492 - 0x16e];
    char flag_492;
};
extern const float g_two;
struct AIStimulus {
    Owner* owner_8_dummy() const;
    virtual void vf00();
    virtual void vf01();
    virtual void vf02(float dt, Entity* e, int unused);
    virtual bool vf03(float t);
    Owner* owner_8;
    float last_0c;
    float total_10;
    char pad_14[4];
    double time_18;
    char pad_20[0x20];
    unsigned short hist_40[5];
};
}
// FUNCTION: 005f63d0
void gaia::AIStimulus::vf02(float dt, Entity* e, int unused)
{
    if (e == 0) {
        if (!vf03(g_two)) {
            time_18 = owner_8->time_30;
        }
        return;
    }
    last_0c = dt;
    total_10 = total_10 + dt;
    Owner* o = owner_8;
    bool reset = false;
    if (o->time_30 > time_18 + 10.0) reset = true;
    time_18 = o->time_30;
    Target* t = o->obj_184;
    ((void (__thiscall *)(void*, int, Entity*))t->vptr[0x10 / 4])(t, 0, e);
    e->flag_492 = 1;
    hist_40[4] = reset ? 0 : hist_40[3];
    hist_40[3] = reset ? 0 : hist_40[2];
    hist_40[2] = reset ? 0 : hist_40[1];
    hist_40[1] = reset ? 0 : hist_40[0];
    hist_40[0] = e->id_16c;
}
