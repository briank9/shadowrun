// STATUS: MATCH
// DOES: [AI] Sets a property of the script of a mission or cut scene; number 0x17 switches a flag of the current game type.
// NAME: sr::srMissCineCoreAI::SetProperty
namespace gaia {
struct MissCineCoreAI {
    bool vf5A(int, float, int);
};
}
namespace sr {
struct CinemaState {
    char pad[0x29c];
    bool active;
};
extern CinemaState* g_state;
struct srCinemaAI : gaia::MissCineCoreAI {
    bool vf5A(int, float, int);
};

// FUNCTION: 0089d9c0
bool srCinemaAI::vf5A(int event, float value, int arg)
{
    if (event == 0x17) {
        return g_state->active = (value == 0.0f ? false : true);
    }
    return MissCineCoreAI::vf5A(event, value, arg);
}
}
