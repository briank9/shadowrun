// STATUS: MATCH
// DOES: [AI] Runs the version of the base class and then virtual function 66 of the object.
namespace gaia {
struct MissCineCoreAI {
    void** vptr;
    void vf33_005c9610();
};
struct Encounter : MissCineCoreAI {
    void vf33_005c9610();
};
}
// FUNCTION: 005a2330
void gaia::Encounter::vf33_005c9610()
{
    MissCineCoreAI::vf33_005c9610();
    ((void (__thiscall *)(void*))vptr[0x108 / 4])(this);
}
