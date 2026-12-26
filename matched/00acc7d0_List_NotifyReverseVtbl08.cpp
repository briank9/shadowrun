// STATUS: MATCH
// DOES: [Physics] Goes through a list of listeners from the last to the first and calls virtual function 02 of each with the second argument, then clears the empty places out of the list with Array_RemoveZeroEntries (00acc470); used by Phys_RemoveBroadPhaseEntryScoped and 1 more function.
struct Listener {
    virtual void vf00();
    virtual void vf04();
    virtual void Notify(void*);
};
struct List {
    Listener** data;
    int count;
};
struct Owner { char pad[0x118]; List listeners; };

static __declspec(noinline) void Compact(List* list)
{
    for (int i = list->count - 1; i >= 0; --i)
        if (!list->data[i]) {
            --list->count;
            for (int j = i; j < list->count; ++j)
                list->data[j] = list->data[j + 1];
        }
}

// FUNCTION: 00acc7d0
void List_NotifyReverseVtbl08(Owner* owner, void* arg)
{
    List* list = &owner->listeners;
    for (int i = list->count - 1; i >= 0; --i) {
        Listener** p = &list->data[i];
        if (*p)
            (*(Listener* volatile*)p)->Notify(arg);
    }
    Compact(list);
}
