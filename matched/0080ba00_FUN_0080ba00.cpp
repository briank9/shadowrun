// STATUS: 46.2% ctor-like Init + stores: the vtable store sinks past the field stores; original keeps it right after the float load
extern "C" char FUN_0080ba00_vftable[];
extern int g_0080ba00_arg;
extern "C" void* __cdecl DM_Mem_Alloc(unsigned int size, int tag);

struct Obj0080ba00 {
    char pad_0[0x24];
    int field_24;
    char pad_28[4];
    float field_2c;
    char pad_30[4];
    int field_34;
    char pad_38[8];
    float field_40;
    float field_44;
    float field_48;
    bool field_4c;
    char pad_4d[3];
    float field_50;
    void Init(int a);   // gaia::State ctor (0x5b7f20)
};

// FUNCTION: 0080ba00
Obj0080ba00* Obj0080ba00_Create(int tag) {
    Obj0080ba00* o = (Obj0080ba00*)DM_Mem_Alloc(0x54, tag);
    if (o != 0) {
    o->Init(g_0080ba00_arg);
    *(void**)o = FUN_0080ba00_vftable;
    o->field_48 = -999999.0f;
    o->field_4c = false;
    o->field_2c = 2000.0f;
    o->field_44 = 8.0f;
    o->field_40 = 0.5f;
    o->field_24 = 1;
    o->field_34 = 1;
    o->field_50 = -999.0f;
    return o;
    }
    return 0;
}
