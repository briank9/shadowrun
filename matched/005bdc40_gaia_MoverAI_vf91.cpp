// STATUS: MATCH
// DOES: [AI] Probably: goes back to the start behaviours when the present ones allow it.
// NAME: gaia::MoverAI::ReturnToStartStates
namespace gaia {
struct Controller;
struct MoverAI;
struct ControllerTable {
    void* slots[61];
    bool (__thiscall *Active)(Controller*);
};
struct Controller { ControllerTable* vt; };
struct MoverTable {
    void* slots[113];
    void (__thiscall *Dispatch)(MoverAI*, int, int);
};
struct MoverAI {
    MoverTable* vt;
    char pad[0xe8];
    Controller* first;
    Controller* second;
    int GetFirst();
    int GetSecond();
    void vf91();
};

// FUNCTION: 005bdc40
void MoverAI::vf91()
{
    if (first && first->vt->Active(first)) {
        int value = GetFirst();
        vt->Dispatch(this, value, 1);
    }
    if (second && second->vt->Active(second)) {
        int value = GetSecond();
        vt->Dispatch(this, value, 1);
    }
}
}
