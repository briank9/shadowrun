// STATUS: MATCH
// DOES: [AI] The character of the AI dies: ends the behaviours, sets the mood for it and drops all notes about opponents.
// NAME: gaia::MoverAI::OnDeath
// FUNCTION: 005c3880
struct Sub {
    void Obj_SetModeAndReset(int mode);
};

namespace gaia {
struct Encounter {
    void vf36();
};

struct MoverAI : Encounter {
    char pad_1[0x183];
    Sub* sub_184;
    void ThreatsClear();
    void vf36();
};
}

void gaia::MoverAI::vf36()
{
    Encounter::vf36();
    sub_184->Obj_SetModeAndReset(8);
    ThreatsClear();
}
