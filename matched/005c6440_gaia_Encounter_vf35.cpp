// STATUS: MATCH
// NAME: gaia::AI::RegisterWithWorld
// DOES: [AI] Puts the AI to sleep (virtual function 83) and adds it to the list of objects the AI has to know; virtual function 53 of gaia::AI and 14 more classes.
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
