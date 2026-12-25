// STATUS: MATCH
// DOES: [Physics] Sets three shader values for debris that does not move, if it has a shape.
struct V { float x, y, z, w; V(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {} };
inline const V& GetZero() { static V v(0.0f,0.0f,0.0f,0.0f); return v; }
const V& GetSingleton_01279bc0();
struct Table { int AllocEntry16(int a, int id, const V& v); };
struct srAggregateStaticPrimitive {
    char pad[0xe4]; int field_e4;
    bool vf17(int a, Table* t, int c);
};
// FUNCTION: 008d7310
bool srAggregateStaticPrimitive::vf17(int a, Table* t, int c)
{
    if (field_e4 == 0) return false;
    if (t->AllocEntry16(a, 0x11f, GetZero()) == 0) return false;
    if (t->AllocEntry16(a, 0xd, GetZero()) == 0) return false;
    if (t->AllocEntry16(a, 0x2e, GetSingleton_01279bc0()) == 0) return false;
    return true;
}
