// STATUS: 57.8%
// FUNCTION: 0x00818070
void* operator new(unsigned int size, int pool);
void operator delete(void* p, int pool);

struct StateBase_00818070 {
    StateBase_00818070(int type) throw();
    virtual ~StateBase_00818070();
    char pad_4[0x24 - 4];
    int field_24, field_28;
    float field_2c;
    int field_30, field_34;
    int field_38, field_3c;
    float field_40, field_44, field_48;
    bool field_4c;
    float field_50;
};

extern int g_type_00818070;

struct StateDerived_00818070 : StateBase_00818070 {
    StateDerived_00818070() : StateBase_00818070(g_type_00818070) {
        field_48 = 1.0f;
        field_4c = false;
        field_2c = 2.0f;
        field_44 = 3.0f;
        field_40 = 4.0f;
        field_24 = 0;
        field_34 = 2;
        field_50 = 0.0f;
    }
    virtual ~StateDerived_00818070();
};

StateDerived_00818070* Create_00818070(int pool) {
    return new (pool) StateDerived_00818070();
}
