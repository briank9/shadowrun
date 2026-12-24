// STATUS: 88.7% partial (124/124B; the flag is loaded into cl instead of cmp byte ptr [mem], 0)
// NOTE: no-code knob: PRI only puts a barrier behind a test, it makes no code of its own.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
#define PRI(x) if ((int)(x) > 0) _ReadWriteBarrier(); else _ReadWriteBarrier();
struct Manager { char pad[0x1c]; unsigned index; };
extern Manager* g_manager;
struct Data { char pad[0x450]; bool busy; };
struct Slot {
    bool enabled;
    char pad[0x4b7];
    Data data;
    char pad909[0xd68 - 0x909];
};
extern Slot g_slots[5];

void __stdcall Begin(Data*);
void __stdcall Update(Data*);
struct Session {
    bool active;
    unsigned index;
    bool ready;
    void Start();
    void UpdateSlotState();
};

// FUNCTION: 00662c00
void Session::UpdateSlotState()
{
    if (!active) {
        unsigned slot = g_manager->index;
        if (slot >= 4)
            return;
        index = slot;
        char* s = (char*)(slot * 0xd68); bool on = *(bool*)(s + (int)&g_slots[1]); s += (int)g_slots;
        if (on) {
            PRI(s) s += 0x4b8; Data* d = (Data*)s;
            if (!d->busy) {
            Begin(d);
            active = true;
            Start();
        }
        }
    } else if (ready) {
        char* s = (char*)(index * 0xd68); bool on = *(bool*)(s + (int)&g_slots[1]); s += (int)g_slots;
        if (on) {
            PRI(s) s += 0x4b8; Data* d = (Data*)s;
            Update(d);
        } else
            active = false;
    }
}
