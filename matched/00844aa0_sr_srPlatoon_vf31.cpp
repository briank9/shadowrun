// STATUS: MATCH
// DOES: [AI] Runs the version of the base class and then virtual function 66 of the object.
namespace gaia {
struct MissCineCoreAI {
    void** vptr;
    void vf33_005a2330();
};
struct Encounter : MissCineCoreAI {
    void vf33_005a2330();
};
}
// FUNCTION: 00844aa0
void gaia::Encounter::vf33_005a2330()
{
    MissCineCoreAI::vf33_005a2330();
    ((void (__thiscall *)(void*))vptr[0x108 / 4])(this);
}
