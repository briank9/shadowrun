// STATUS: 26.5% 49B vs 48B; esi/edi register swap on this/entity
// FUNCTION: 00b57d40
// FLAGS: /O2 /Gy
struct Base {
    char pad[0x30];
    void hk_00b57ce0(void** a, void* b);
};
struct Entity {
    void hk_00ac2250(void* p);
};
struct Interface {
    void vf02(Entity* e);
};
void Interface::vf02(Entity* e) {
    if (e) {
        Base* b = (Base*)((char*)this - 0x30);
        b->hk_00b57ce0((void**)&e, e);
        e->hk_00ac2250(b ? this : 0);
    }
}
