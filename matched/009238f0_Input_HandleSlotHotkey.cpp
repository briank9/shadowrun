// STATUS: MATCH
// DOES: [HUD] Tech page of the buy screen: buys the chosen tech or item if the player has enough money, or puts an owned one into the quick slot of the pressed button; signals success or failure.
// NAME: sr::HUDBuy::BuyOrAssignTech
// Buy or assign the selected menu entry when a slot hotkey is pressed.
struct Pair { int lo, hi; };
struct Actor {
    bool CanPurchase(int id);
    bool CanUse(int bit);                       // 0x7a9760
    void Notify(const Pair&);                   // 0x7ab080
};
struct ActorRef { Actor* Get(); };
struct Player {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual void vf50();
    virtual void vf51();
    virtual void vf52();
    virtual void vf53();
    virtual void vf54();
    virtual void vf55();
    virtual void vf56();
    virtual void vf57();
    virtual void vf58();
    virtual void vf59();
    virtual void vf60();
    virtual void vf61();
    virtual void vf62();
    virtual void vf63();
    virtual void vf64();
    virtual void vf65();
    virtual void vf66();
    virtual void vf67();
    virtual void vf68();
    virtual void vf69();
    virtual void vf70();
    virtual void vf71();
    virtual void vf72();
    virtual void vf73();
    virtual void vf74();
    virtual void vf75();
    virtual void vf76();
    virtual void vf77();
    virtual void BuySpecial(const Pair&, int price, int code);
    char pad_4[0x11c - 4];
    ActorRef actor;
    bool Owns(int itemId);  // 0x77d040
    int Balance();  // 0x7567c0
    void Buy(int itemId, int, int price, int slot);  // 0x77bec0
    void Assign(int slot, int itemId, int, int specialId);  // 0x77bf20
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
    if (a == b) return entry.obj;
    return 0;
}

struct Owner {
    char pad_0[0x460];
    unsigned player;
};
struct Feedback {
    char pad_0[0xc8];
    float delay;
    char pad_cc[4];
    Pair special;
    Pair pad_d8;
    Pair purchase;
    Pair assignment;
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
    int itemId;
    char pad_8[8];
    Pair data;
    int specialId;
    int price;
    char pad_20[0x34 - 0x20];
    bool special;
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
    char pad_f8[0x1b8 - 0xf8];
    Entry* entries;
    void Input_HandleSlotHotkey(int msg);
};

// FUNCTION: 009238f0
void HUDBuy::Input_HandleSlotHotkey(int msg)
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
    if (selected->special) {
        if (actor->CanPurchase(selected->specialId)) {
            int price = entries[index].price;
            if (player->Balance() >= price && !entries[index].disabled) {
                player->BuySpecial(entries[index].data, price, 7);
                if (g_clock->time > next) {
                    actor->Notify(feedback->special);
                    next = feedback->delay + g_clock->time;
                }
            } else {
                actor->Notify(feedback->failed);
            }
        } else if (slot == -1) {
            actor->Notify(feedback->failed);
            return;
        }
        if (slot != -1)
            player->Assign(slot, -1, -1, entries[index].specialId);
    } else if (!player->Owns(selected->itemId)) {
        int price = entries[index].price;
        if (player->Balance() >= price && !entries[index].disabled) {
            player->Buy(entries[index].itemId, 1, price, slot);
            if (g_clock->time > next) {
                actor->Notify(feedback->purchase);
                next = feedback->delay + g_clock->time;
            }
        } else {
            actor->Notify(feedback->failed);
        }
    } else {
        if (slot != -1) {
            player->Assign(slot, entries[index].itemId, -1, -1);
            if (g_clock->time > next) {
                actor->Notify(feedback->assignment);
                next = feedback->delay + g_clock->time;
            }
        } else {
            actor->Notify(feedback->failed);
        }
    }
}
}
