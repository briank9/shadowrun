// STATUS: MATCH
// DOES: [Lights] Creates a light of a given kind with standard reach.
// NAME: sr::srLightManager::CreateLight
struct Color { float r, g, b, a;
    Color& operator=(const Color& o) { r = o.r; g = o.g; b = o.b; a = o.a; return *this; } };
extern Color g_white;

struct srLight {
    char pad_0[0x150];
    int owner;
    char pad_154[0x190 - 0x154];
    Color color0;
    Color color1;
    void Obj_SetFlagsNotify(int f);
    void Range_ComputeInvSpans();
    void Geom_BuildArcMatrices(int f);
    inline void SetColor0(const Color& c) { color0 = c; Range_ComputeInvSpans(); Geom_BuildArcMatrices(1); }
    inline void SetColor1(const Color& c) { color1 = c; Range_ComputeInvSpans(); Geom_BuildArcMatrices(1); }
};

srLight* Light_Create(int t);
srLight* Light_CreateAlt(int t);

struct srLightManager {
    virtual srLight* vf10(int owner, bool alt);
};

// FUNCTION: 006fd1a0
srLight* srLightManager::vf10(int owner, bool alt)
{
    srLight* l;
    if (alt) {
        l = Light_CreateAlt(4);
        l->Obj_SetFlagsNotify(0x1000);
    } else {
        l = Light_Create(4);
    }
    l->owner = owner;
    l->SetColor0(g_white);
    l->SetColor1(g_white);
    return l;
}
