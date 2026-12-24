// STATUS: MATCH handle: nonvolatile entry/copy obj read (family sweep)
// DOES: [HUD] Magic page of the buy screen: buys the chosen magic if the player has enough money, or puts an owned one into the quick slot of the pressed button; signals success or failure.
// NAME: sr::HUDBuy::BuyOrAssignMagic
// The buy menu tries to purchase an unowned entry, or assign an owned one to a slot.
struct Pair { int lo, hi; };
struct Actor {
    bool CanUse(int bit);                       // 0x7a9760
    void Notify(const Pair&);                   // 0x7ab080
};
struct ActorRef { Actor* Get(); };
struct Item;
struct Player {
    char pad_0[0x11c];
    ActorRef actor;
    bool Owns(Item*);                           // 0x77d060
    int Balance();                              // 0x7567c0
    void Buy(Item*, int, int price, int slot);  // 0x77bef0
    void Assign(int slot, int, Item*, int);     // 0x77bf20
};

struct HandleEntry { Player* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
__forceinline Player* Resolve(HandleEntry* p, const unsigned& h)
{
    volatile HandleEntry* q = p;
    Player* obj = q->obj;
    unsigned tag = q->tag;
    unsigned handle = h;
    volatile HandleEntry entry;
    entry.obj = obj;
    entry.tag = tag;
    unsigned __int64 a = entry.tag;
    unsigned __int64 b = handle;
    if (a == b) return ((HandleEntry&)entry).obj;
    return 0;
}

struct Owner {
    char pad_0[0x460];
    unsigned player;
};
struct Feedback {
    char pad_0[0xc8];
    float delay;
    char pad_cc[0xe8 - 0xcc];
    Pair success;
    char pad_f0[8];
    Pair failed;
};
struct FeedbackRef { Feedback* Get(); };
struct Globals {
    char pad_0[0x37c];
    FeedbackRef feedback;
};
extern Globals* g_globals;
struct Clock {
    char pad_0[0x30];
    double time;
};
extern Clock* g_clock;

struct Entry {
    int id;
    Item* item;
    char pad_8[0x1c - 8];
    int price;
    char pad_20[0x35 - 0x20];
    bool disabled;
    char pad_36[2];
};

namespace sr {
struct HUDBuy {
    char pad_0[0x18];
    Owner* owner;
    char pad_1c[0xe0 - 0x1c];
    int index;
    char pad_e4[0xc];
    double next;
    char pad_f8[0x1a0 - 0xf8];
    Entry* entries;
    void Input_DispatchSlotHotkeyMsg(int msg);
};

// FUNCTION: 00923670
void HUDBuy::Input_DispatchSlotHotkeyMsg(int msg)
{
    unsigned* handle = &owner->player;
    Player* player = Resolve(&g_HandleTable[*handle & 0xffff], *handle);
    if (!player) return;
    Actor* actor = player->actor.Get();
    if (!actor || index == -1) return;
    Globals* g = g_globals;
    Feedback* feedback = g->feedback.Get();
    if (!feedback) return;

    int slot = -1;
    switch (msg) {
    case 0x41:
        if (actor->CanUse(12)) slot = 0;
        break;
    case 0x42:
        if (actor->CanUse(13)) slot = 1;
        break;
    case 0x43:
        if (actor->CanUse(14)) slot = 2;
        break;
    }

    Entry* selected = &entries[index];
    if (!player->Owns(selected->item)) {
        int price = entries[index].price;
        if (player->Balance() >= price && !entries[index].disabled) {
            player->Buy(entries[index].item, 1, price, slot);
            if (g_clock->time > next) {
                actor->Notify(feedback->success);
                next = feedback->delay + g_clock->time;
            }
        } else {
            actor->Notify(feedback->failed);
        }
    } else {
        if (slot != -1) {
            player->Assign(slot, -1, entries[index].item, -1);
            if (g_clock->time > next) {
                actor->Notify(feedback->success);
                next = feedback->delay + g_clock->time;
            }
        } else {
            actor->Notify(feedback->failed);
        }
    }
}
}
