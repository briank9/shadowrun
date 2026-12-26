// STATUS: MATCH
// DOES: [Game modes] Counts the active human players of a team.
// NAME: Team_CountHumans
struct Item {
    #define SLOT4(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3();
#define SLOT16(n) SLOT4(n##A) SLOT4(n##B) SLOT4(n##C) SLOT4(n##D)
    SLOT16(v0) SLOT16(v1)
#undef SLOT16
#undef SLOT4

    virtual bool Matches();
    char pad[0x21a - 4];
    bool disabled;
};
struct List { int field; };
struct Owner { char pad[0x1c]; List list; };
struct __declspec(align(8)) Iterator {
    List* list;
    unsigned pos;
    void Start();
    Item* Get();
    void Advance_00480d20();
};

// FUNCTION: 0075b0b0
int __stdcall List_CountMatching(Owner* owner)
{
    if (!owner)
        return 0;
    int count = 0;
    Iterator it = { &owner->list, 0 };
    it.Start();
    while (Item* item = it.Get()) {
        it.Advance_00480d20();
        if (!item->disabled && item->Matches())
            ++count;
    }
    return count;
}
