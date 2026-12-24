// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Weapons] Returns a value of the smartlink of the character while the weapon is ready, or the normal one.
// NAME: sr::Biped::GetSmartlinkValueA
struct Item {
    bool __thiscall isReady();
    bool __thiscall isFlag426();
};
struct Data {
    char pad0[0xc4];
    float val;
};
struct Slot {
    int pad;
    Item* __thiscall lookup();
};
struct Obj {
    char pad0[0x833];
    unsigned char m_idx;
    char pad834[4];
    Slot m_slots[4];
    bool __thiscall canActivate();
    Data* __thiscall getData(int key);
    float __thiscall fn();
};
// FUNCTION: 007d81a0
float __thiscall Obj::fn() {
    if (m_idx < 4) {
        Item* item = m_slots[m_idx].lookup();
        if ((item->isReady() || item->isFlag426()) && canActivate()) {
            return getData(0x10)->val;
        }
    }
    return 0.0f;
}
