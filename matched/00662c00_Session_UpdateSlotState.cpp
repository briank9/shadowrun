// STATUS: 45.2% Compiler adds slot base before enabled test and emits redundant null checks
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
        Data* data = s[1].enabled ? &s->data : 0;
        if (data && !data->busy) {
            Begin(data);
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
