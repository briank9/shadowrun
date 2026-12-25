// STATUS: MATCH
// DOES: [AI] Runs the version of the base class and then virtual function 66 of the object.
namespace gaia {
struct MissCineCoreAI {
    void** vptr;
    void vf33();
};
struct Encounter : MissCineCoreAI {
    void vf33();
};
}
// FUNCTION: 008434d0
void gaia::Encounter::vf33()
{
    MissCineCoreAI::vf33();
    ((void (__thiscall *)(void*))vptr[0x108 / 4])(this);
}
