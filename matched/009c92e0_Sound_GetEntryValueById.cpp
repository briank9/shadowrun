// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Returns the sound effect that runs on the mixer bus with the given number, or zero.
// NAME: Wwise::LEngine_GetBusEffect
struct Item {
    int pad0[4];
    unsigned int id;
    int pad14;
    int state;
    char pad1c[0x6c];
    void* val;
};
struct Arr {
    int pad;
    Item** begin;
    Item** end;
};
extern Arr g_arr;
// FUNCTION: 009c92e0
void* GetEntry(unsigned int id) {
    for (Item** p = g_arr.begin; p != g_arr.end; ++p) {
        Item* it = *p;
        if (it->id == id) {
            if (it->state == 2) return 0;
            return it->val;
        }
    }
    return 0;
}
