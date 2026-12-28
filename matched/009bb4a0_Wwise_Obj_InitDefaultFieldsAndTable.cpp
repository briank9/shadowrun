// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Sets a new game object to its first values: no environments, nothing in the way, normal volume.
// NAME: Wwise::GameObject_Init
// FUNCTION: 009bb4a0

extern "C" void* __cdecl memset(void*, int, unsigned int);
#pragma intrinsic(memset)

struct Table36 {
    int d[9];
};

struct Slot12 {
    int m_id;
    int m_04;
    int m_08;
};

extern int g_defaultVal;
extern Table36 g_defaultTable;

struct Obj {
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    int m_14;
    int m_18;
    int m_1c;
    int m_20;
    Table36 m_table_24;
    int m_48;
    int m_4c;
    Slot12 m_slots_50[4];
    int pad80[3];
    float m_8c;
    int m_arr90[8];
    int m_arrb0[8];

    int Obj_InitDefaultFieldsAndTable();
};

int Obj::Obj_InitDefaultFieldsAndTable() {
    m_20 = g_defaultVal;
    m_10 = 0;
    m_18 = 0;
    m_1c = 0;
    m_0c = 0;
    m_04 = 0;
    m_08 = 0;
    m_14 = -1;
    m_table_24 = g_defaultTable;
    m_48 = -1;
    m_4c = 1;
    for (int i = 0; i < 4; ++i) {
        m_slots_50[i].m_id = -1;
        m_slots_50[i].m_04 = 0;
        m_slots_50[i].m_08 = 0;
    }
    m_8c = 1.0f;
    memset(m_arr90, 0, sizeof(m_arr90));
    memset(m_arrb0, 0, sizeof(m_arrb0));
    return 1;
}
