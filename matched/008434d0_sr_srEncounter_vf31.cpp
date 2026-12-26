// STATUS: MATCH
// DOES: [AI] Runs the version of the base class and then virtual function 66 of the object.
namespace gaia {
struct MissCineCoreAI {
    void** vptr;
    void vf33_0059b1f0();
};
struct Encounter : MissCineCoreAI {
    void vf33_0059b1f0();
};
}
// FUNCTION: 008434d0
void gaia::Encounter::vf33_0059b1f0()
{
    MissCineCoreAI::vf33_0059b1f0();
    ((void (__thiscall *)(void*))vptr[0x108 / 4])(this);
}
