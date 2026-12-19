// FUNCTION: 0x008db020
// NAME: sr::Biped::vf3B
// STATUS: PARTIAL
// FLAGS: /O2 /Gy
struct Entry {
    char pad[0x30];
    float f30, f34, f38, f3c;
};
struct Table {
    Entry* find(int key);
};
extern Table* g_levelTable;
struct Biped {
    void** vtbl;
    char pad[0xec];
    float f0, f4, f8, fc;
    void setKey(int key);
    void vf178() { ((void (__thiscall*)(Biped*))vtbl[0x178 / 4])(this); }
    void vf3B(int key);
};
void Biped::vf3B(int key) {
    setKey(key);
    Entry* e = g_levelTable->find(key);
    if (e) {
        f0 = e->f30;
        f4 = e->f34;
        f8 = e->f38;
        fc = e->f3c;
        vf178();
    }
}
