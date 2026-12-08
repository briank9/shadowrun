// STATUS: MATCH
// FUNCTION: 007fa260
struct SlotMgr {
    int GetSlotValue(int* p);
};

extern SlotMgr* g_1279074;

namespace sr {
struct srEvent {
    char pad_0[0x130];
    char* f_130;
    void vf54();
};
}

void sr::srEvent::vf54()
{
    int i = 0;
    do {
        int local = i;
        int r = g_1279074->GetSlotValue(&local);
        if (r != 0) {
            f_130[i] = 1;
        }
        i = i + 1;
    } while (i < 4);
}
