// STATUS: MATCH
// DOES: [AI] Makes the AI take note of an object.
// NAME: gaia::MoverAI::NoteObject
namespace gaia {
struct Threat { ~Threat(); };
extern unsigned g_allocator;
extern void __stdcall Mem_FreeOrRelease(void*, unsigned);
struct Entity {
    #define SLOT4(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3();
#define SLOT16(n) SLOT4(n##A) SLOT4(n##B) SLOT4(n##C) SLOT4(n##D)
    SLOT16(v0) SLOT16(v1) SLOT16(v2) SLOT16(v3) SLOT16(v4) SLOT16(v5) SLOT16(v6) SLOT16(v7)
#undef SLOT16
#undef SLOT4
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13();
    virtual Threat* Lookup(unsigned, float, float);
    char reserved[0xaa];
    bool disabled;
    Threat* SelectTargetCandidate(Threat*);
    Threat* LookupAndWrap(unsigned, float, float);
};

// FUNCTION: 005c51f0
Threat* Entity::LookupAndWrap(unsigned id, float x, float y) {
    if (disabled)
        return 0;
    Threat* threat = Lookup(id, x, y);
    if (!threat)
        return 0;
    Threat* result = SelectTargetCandidate(threat);
    if (result != threat) {
        threat->~Threat();
        Mem_FreeOrRelease(threat, g_allocator);
    }
    return result;
}
}
