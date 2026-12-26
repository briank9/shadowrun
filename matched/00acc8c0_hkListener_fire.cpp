// STATUS: MATCH
// DOES: [Physics] Tells the contact listeners of the world that a contact point has ended.
// NAME: hkWorldCallbackUtil_fireContactPointRemoved
struct Listener {
    virtual void nv00(); virtual void vf00();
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

// FUNCTION: 00acc8c0
void Obj_NotifyChildrenWithArg(Owner* owner, int* arg)
{
    List* list = &owner->listeners;
    arg[4] = 0;
    for (int i = list->count - 1; i >= 0; --i) {
        Listener** p = &list->data[i];
        if (*p)
            (*(Listener* volatile*)p)->Notify(arg);
    }
    Compact(list);
}
