// STATUS: MATCH
// NAME: gaia::State::GetDebugText
// DOES: [AI] Adds the name of the state and a fixed text to a text for the debug display; virtual function 64 of gaia::State and 71 more classes.
namespace gaia {
struct SharedStr {
    void Assign(int v);
};
struct State_Migrate {
    char pad_0[0x1c];
    int field_1c;
    void vf40(SharedStr* s, int unused);
};
}
extern const char g_str_f2cc64[];
// FUNCTION: 005b81a0
void gaia::State_Migrate::vf40(SharedStr* s, int unused)
{
    s->Assign(field_1c);
    s->Assign((int)&g_str_f2cc64);
}
