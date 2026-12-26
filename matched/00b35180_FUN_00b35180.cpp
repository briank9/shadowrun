// STATUS: MATCH
// DOES: [Physics] Tells whether a Mopp tree has any triangle in a turned box.
// NAME: hkMoppEarlyExitObb_queryObb
struct __declspec(align(16)) Vec4 { float x, y, z, w; };

struct Query {
    Vec4 a, b;
    int pad[9];
    int f44;
};

struct Obj { char pad[0x20]; int f20; };

extern char g_enabled_01986186;
char Havok_CheckComponentsEnabled(int);

struct hkBool {
    char m_bool;
    hkBool() {}
    hkBool(bool b) { m_bool = (char)b; }
};

struct Caster {
    char pad[0x40];
    char m_hit;
    char pad41[3];
    Obj* m_obj;
    void ComputeBounds(int p4, int p3, int p5, Query* q);
    void Run(Query* q, int v);
    hkBool Cast(Obj* obj, int p3, int p4, int p5);
};

// FUNCTION: 00b35180
hkBool Caster::Cast(Obj* obj, int p3, int p4, int p5)
{
    if (!g_enabled_01986186) {
        g_enabled_01986186 = Havok_CheckComponentsEnabled(4);
        if (!g_enabled_01986186) {
            return false;
        }
    }
    m_obj = obj;
    int v = obj->f20;
    Query q;
    ComputeBounds(p4, p3, p5, &q);
    q.f44 = 0;
    m_hit = 0;
    Run(&q, v);
    hkBool r; r.m_bool = m_hit; return r;
}
