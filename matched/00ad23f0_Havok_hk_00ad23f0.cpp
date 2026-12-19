// FUNCTION: 0x00ad23f0
// STATUS: PARTIAL (80.8%)
struct Entry {
    char* Check(char* out, void* p2);
};
struct Owner {
    char pad[0x28];
    Entry** m_data;
    int m_size;
    char pad30[0x70];
    int m_a0;
};
extern void __cdecl Obj_RegisterIndexSlot(Owner* owner, Entry* entry);
void __stdcall hk_00ad23f0(Owner* owner, void* p2) {
    owner->m_a0 = 0;
    for (int i = owner->m_size - 1; i >= 0; i--) {
        Entry* e = owner->m_data[i];
        char tmp;
        if (*e->Check(&tmp, p2) != 0) {
            Obj_RegisterIndexSlot(owner, e);
        }
    }
}
