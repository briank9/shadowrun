// STATUS: MATCH (loop test `if (*p != item) { ++p; continue; }` puts the found path last, sharing the early-exit epilogue; real size 104, TSV 101)
// DOES: [Network] Takes the update out of the list of its weapon, only once.
// NAME: sr::WeaponUpdate::Detach
namespace sr {
struct WeaponUpdate;
struct List {
    int reserved;
    WeaponUpdate** first;
    WeaponUpdate** last;
};
struct Iterator {
    List* list;
    WeaponUpdate** volatile pos;
};
void __stdcall Erase(Iterator*);
struct Owner {
    char pad[0x3a8];
    List subscriptions;
};
struct Handle { Owner* Resolve(); };
struct WeaponUpdate {
    char pad[0x190];
    Handle handle;
    char pad2[0x106];
    bool removed;
    void vf01();
};

static __forceinline void Remove(List& list, WeaponUpdate* item)
{
    WeaponUpdate** p = list.first;
    Iterator it = { &list, p };
    if (p != list.last) {
        do {
            if (*p != item) { ++p; continue; }
            it.pos = p;
            Erase(&it);
            return;
        } while (p != it.list->last);
        it.pos = p;
    }
}

// FUNCTION: 0093e370
void WeaponUpdate::vf01()
{
    if (!removed) {
        removed = true;
        Owner* owner = handle.Resolve();
        if (owner) {
            Remove(owner->subscriptions, this);
        }
    }
}
}
