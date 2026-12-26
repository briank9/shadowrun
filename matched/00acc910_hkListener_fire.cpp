// STATUS: MATCH
// DOES: [Physics] Tells the contact listeners of the world about the present contact points.
// NAME: hkWorldCallbackUtil_fireContactProcess
struct Listener {
    virtual void nv00(); virtual void nv01(); virtual void vf00();
    virtual void Notify(void*);
};
struct List {
    Listener** data;
    int count;
};
struct Owner { char pad[0x178]; List listeners; };

static __declspec(noinline) void Compact(List* list)
{
    for (int i = list->count - 1; i >= 0; --i)
        if (!list->data[i]) {
            --list->count;
            for (int j = i; j < list->count; ++j)
                list->data[j] = list->data[j + 1];
        }
}

// FUNCTION: 00acc910
void hk_00acc910(Owner* owner, int* arg)
{
    List* list = &owner->listeners;
    arg[2] = 0;
    for (int i = list->count - 1; i >= 0; --i) {
        Listener** p = &list->data[i];
        if (*p)
            (*(Listener* volatile*)p)->Notify(arg);
    }
    Compact(list);
}
