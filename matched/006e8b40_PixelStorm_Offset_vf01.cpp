// STATUS: 98.7% 79/79B only mov ebx,[esp+0x10] vs [esp+0x14]
// FLAGS: /O2 /Gy
extern int g_table;
extern int g_factoryParam;
extern "C" void* __cdecl ClassFactory_CreateObject(void* a, void* b, int param);

struct State {
    int pad0[3];
    int m_version;
};
struct Lookup {
    void* find(void* key, int table, State* st);
};
struct Offset {
    char pad0[0x59];
    unsigned char m_type;
    char pad5a[6];
    void* m_obj;
    void serialize(void* a, void* b);
    void vf01(void* a, void* b, State* st);
};

// FUNCTION: 006e8b40
void Offset::vf01(void* a, void* b, State* st) {
    Lookup tmp;
    void* idx = tmp.find(b, g_table, st);
    serialize(a, idx);
    if (st->m_version <= 0) {
        m_type = 0x18;
        m_obj = ClassFactory_CreateObject(a, st, g_factoryParam);
    }
}
