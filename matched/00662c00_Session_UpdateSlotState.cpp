// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Network] Loads the notes about hosted matches when the file of the user is there, and saves them after changes.
// NAME: Netlib::HostingHistory::Update
// FILLER: J_ (x ? x : x) on the slot address makes no code; it keeps the flag test and the slot address apart.
// FUNCTION: 00662c00
template<class T> __forceinline T J_(T x) { return x ? x : x; }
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
static __forceinline bool Get(unsigned i, Slot*& o) { o = &g_slots[i]; return J_(&g_slots[i])[1].enabled; }

void __stdcall Begin(Data*);
void __stdcall Update(Data*);
struct Session {
    bool active;
    unsigned index;
    bool ready;
    void Start();
    void UpdateSlotState();
};

void Session::UpdateSlotState()
{
    if (!active) {
        unsigned slot = g_manager->index;
        if (slot >= 4)
            return;
        index = slot;
        Slot* s; if (Get(slot, s)) {
            Data* d = &s->data;
            if (!d->busy) {
            Begin(d);
            active = true;
            Start();
        }
        }
    } else if (ready) {
        Slot* s; if (Get(index, s)) {
            Data* d = &s->data;
            Update(d);
        } else
            active = false;
    }
}
