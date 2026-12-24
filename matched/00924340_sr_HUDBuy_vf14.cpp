// STATUS: MATCH (store index before taking &context->table: key load moves first)
// DOES: [HUD] Buy screen, number keys: on the main list opens the page with that number (the fifth entry leaves the screen); on the pages selects the entry, and buys it when it was already selected.
// NAME: sr::HUDBuy::OnNumberKey
struct Item {
    struct Dispatch {
        void* pad[0xe8 / 4];
        void (__thiscall *Select)(Item*);
    } *vt;
};
struct Table { Item* Lookup(); };
struct Context { char pad[0x460]; Table table; };
struct Audio { void Play(int, int); };
extern Audio* g_audio;
namespace sr {
struct HUDBuy {
    char pad[0xc];
    bool enabled;
    char pad2[0xb];
    Context* context;
    char pad3[0xb0];
    int sounds[4];
    int field_dc;
    int index;
    int state;
    bool Step(Item*);
    void HandleEvent(int);
    void DispatchSlot(int);
    void HandleSlot(int);
    bool vf14(int);
};

// FUNCTION: 00924340
bool HUDBuy::vf14(int key) {
    if (!enabled) return false;
    int old = index;
    index = key - 1;
    Table* t = &context->table;
    Item* item = t->Lookup();
    if (!Step(item)) return false;
    Audio* audio = g_audio;
    switch (state) {
    case 0:
        switch (index) {
        case 3:
            state = 4;
            if (audio) audio->Play(sounds[3], 0);
            break;
        case 0:
            state = 1;
            if (audio) audio->Play(sounds[0], 0);
            break;
        case 1:
            state = 2;
            if (audio) audio->Play(sounds[1], 0);
            break;
        case 2:
            state = 3;
            if (audio) audio->Play(sounds[2], 0);
            break;
        case 4:
            item->vt->Select(item);
            break;
        }
        index = 0;
        break;
    case 1:
        HandleEvent(0x51);
        break;
    case 2:
        if (old == index) DispatchSlot(0x51);
        break;
    case 3:
        if (old == index) HandleSlot(0x51);
        break;
    }
    return false;
}
}
