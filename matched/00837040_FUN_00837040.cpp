// STATUS: MATCH
// DOES: [AI] Creates a new bot behaviour "fight".
// NAME: sr::State_Combat::Create
extern int g_19596c8;
void* __cdecl Mem_AllocTagged(unsigned size, int tag);
inline void* operator new(unsigned int, void* p) throw() { return p; }
namespace gaia {
struct State {
    State(int a);   // 0x5b7f20
    virtual ~State();
    char pad_4[0x24 - 4];
    int field_24;
    int field_28;
    float field_2c;
    int field_30;
    int field_34;
    char pad_38[0x40 - 0x38];
};
}
namespace sr {
struct State_Ctor3 : gaia::State {
    float f40, f44;
    bool f48, f49;
    __forceinline State_Ctor3(int a) : gaia::State(a) {
        field_2c = 1000.0f;
        f40 = 15.0f;
        field_24 = 0;
        field_34 = 3;
        f44 = -1000.0f;
        f48 = false;
        f49 = true;
    }
    virtual ~State_Ctor3();
};
}

// FUNCTION: 00837040
sr::State_Ctor3* Obj_Create_00837040(int tag) {
    sr::State_Ctor3* p = (sr::State_Ctor3*)Mem_AllocTagged(0x4c, tag);
    if (p) return new (p) sr::State_Ctor3(g_19596c8);
    return 0;
}
