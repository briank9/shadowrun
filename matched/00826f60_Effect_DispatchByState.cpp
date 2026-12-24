// STATUS: MATCH
// DOES: [HUD] Shows the text of a mission script action: as the single player hint line or as a message in a message area.
// NAME: sr::Action_HUD::ShowText
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long*);
extern int g_heap;
extern void __stdcall release(void*, int) throw();
struct TempString {
    wchar_t* data;
    ~TempString() throw();
};
struct Text {
    wchar_t* data;
    Text() : data(0) {}
    Text& operator=(const TempString&) throw();
    long* refs() { return (long*)data - 1; }
    ~Text() {
        if (data && InterlockedDecrement(refs()) == 0)
            release(refs(), g_heap);
    }
};
struct Source;
struct Handle { Source* resolve(); };
struct Owner { char pad[0x70]; Handle handle; };
struct Format {
    char fields[0x2C];
    bool blank();
    TempString copy(Source*);
};
struct Params { char fields[0x30]; };
struct Target { char fields[0x10]; };
extern TempString expand(const TempString&, const Params&, Source*);
struct Receiver {
    void setup(const TempString&, const Params&, Source*);
};
struct Lookup { Receiver* find(); };
struct Manager {
    char pad[0x58];
    bool alternate;
    char pad2[0x78 - 0x59];
    Lookup lookup;
    void notify(int, const Text&, bool, double);
    void dispatch(int, const Text&, const Target&, bool, double);
    void send(int, const Text&, const Target&, const Target&, double, bool, double);
};
struct Registry { Manager* get(); };
extern Registry* g_registry;
struct Effect {
    char pad[0x54];
    Owner* owner;
    int pad2;
    int kind;
    int pad3;
    int state;
    char pad4[0x108 - 0x68];
    Format normal, alternate;
    Params params;
    Target first, second;
    char pad5[8];
    int duration;
    void dispatchByState();
};

// FUNCTION: 00826f60
void Effect::dispatchByState() {
    Manager* manager = g_registry->get();
    if (!manager)
        return;
    switch (state) {
    case 1: {
        Source* source = owner->handle.resolve();
        Receiver* receiver = manager->lookup.find();
        if (receiver) {
            if (manager->alternate && !alternate.blank())
                receiver->setup(alternate.copy(source), params, source);
            else
                receiver->setup(normal.copy(source), params, source);
        }
        break;
    }
    case 0:
    case 2:
    case 3:
    case 4: {
        Source* source = owner->handle.resolve();
        Text text;
        bool useAlternate = manager->alternate;
        if (useAlternate && !alternate.blank())
            text = expand(alternate.copy(source), params, source);
        else
            text = expand(normal.copy(source), params, source);
        int mode = 0;
        if (state == 3)
            mode = 1;
        else if (state == 4)
            mode = 2;
        switch (kind) {
        case 11:
            manager->notify(mode, text, state != 0, -1.0);
            break;
        case 15:
            manager->dispatch(mode, text, first, state != 0, -1.0);
            break;
        case 16:
            manager->send(mode, text, first, second, duration, state != 0, -1.0);
            break;
        }
        break;
    }
    }
}
