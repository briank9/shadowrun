// STATUS: MATCH
namespace Adept {
struct AIInterface {
    void vf35();
};
}
namespace gaia {
struct MissCineCoreAI {
    void** vptr;
};
struct Encounter : MissCineCoreAI {
    void vf35();
};
}
// FUNCTION: 005c6440
void gaia::Encounter::vf35()
{
    ((void (__thiscall *)(void*))vptr[0x14c / 4])(this);
    ((Adept::AIInterface*)this)->vf35();
}
