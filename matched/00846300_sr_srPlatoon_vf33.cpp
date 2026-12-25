// STATUS: MATCH
// DOES: [AI] Runs the step of the base class, then virtual function 66, and only if that returns true the last step of this class.
struct gaia_Encounter {
    void vf33();   // non-virtual base call
};

struct srEncounter : gaia_Encounter {
    void vf33();
};

typedef char (__thiscall *VFnChar)(void*);
struct SceneUpd {
    void UpdateAndPickTarget();
};

// FUNCTION: 00846300
void srEncounter::vf33()
{
    gaia_Encounter::vf33();
    char c = (*(VFnChar**)this)[0x108 / 4](this);
    if (c == 0) {
        return;
    }
    ((SceneUpd*)this)->UpdateAndPickTarget();
}
