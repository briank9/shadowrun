// STATUS: MATCH
// DOES: [Physics] Tells the contact listeners of a body about its present contact points.
// NAME: hkEntityCallbackUtil_fireContactProcess
struct Listener {
    virtual void nv00(); virtual void nv01(); virtual void vf00();
    virtual void Notify(void*);
};
struct List {
    Listener** data;
    unsigned short count;
};
struct Owner { char pad[0x1d0]; List listeners; };
struct Event { int pad[2]; Owner* owner; };

static __declspec(noinline) void Compact(List* list)
{
    for (int i = list->count - 1; i >= 0; --i)
        if (!list->data[i]) {
            --list->count;
            for (int j = i; j < list->count; ++j)
                list->data[j] = list->data[j + 1];
        }
}

// FUNCTION: 00acc3d0
void hk_00acc3d0(Owner* owner, Event* arg)
{
    List* list = &owner->listeners;
    arg->owner = owner;
    for (int i = list->count - 1; i >= 0; --i) {
        Listener** p = &list->data[i];
        if (*p)
            (*(Listener* volatile*)p)->Notify(arg);
    }
    Compact(list);
}
