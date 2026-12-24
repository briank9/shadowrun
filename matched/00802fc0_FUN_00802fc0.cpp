// STATUS: MATCH
// DOES: [AI] Creates a new bot behaviour "patrol".
// NAME: sr::State_Patrol::Create
extern int g_1959570;
inline void* operator new(unsigned int, void* p) throw() { return p; }
void* __cdecl Mem_AllocTagged(unsigned size, int tag);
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
struct Mid : gaia::State {
    float f40;
    float f44;
    char pad_48[4];
    float f4c;
    float f50;
    Mid(int a) : gaia::State(a) { f40 = 0.0f; f44 = 0.0f; f4c = 0.0f; f50 = 0.0f; }
};
struct State_F : Mid {
    __forceinline State_F(int a) : Mid(a) {
        *(char*)((char*)this + 0x48) = 0;
        *(int*)((char*)this + 0x54) = 0;
        field_24 = 1;
        field_34 = 2;
        field_2c = 1000.0f;
    }
    virtual ~State_F();
};

// FUNCTION: 00802fc0 ?Obj_Create_00802fc0@@YAPAUState_F@@H@Z
State_F* Obj_Create_00802fc0(int tag) {
    State_F* p = (State_F*)Mem_AllocTagged(0x58, tag);
    if (p) return new (p) State_F(g_1959570);
    return 0;
}
