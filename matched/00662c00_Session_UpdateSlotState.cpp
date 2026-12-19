// STATUS: 47.6% removing local Data* data in the !active branch improved 45.2% -> 47.6% (124/124B)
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

struct Session {
    bool active;
    unsigned index;
    bool ready;
    void Begin(Data*);
    void Start();
    void Update(Data*);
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
        Slot* s = &g_slots[slot];
        if (s[1].enabled && !s->data.busy) {
            Begin(&s->data);
            active = true;
            Start();
        }
    } else if (ready) {
        Slot* s = &g_slots[index];
        Data* data = s[1].enabled ? &s->data : 0;
        if (data)
            Update(data);
        else
            active = false;
    }
}
