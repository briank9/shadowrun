// STATUS: MATCH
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
