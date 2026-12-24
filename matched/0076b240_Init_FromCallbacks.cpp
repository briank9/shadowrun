// STATUS: MATCH
// DOES: [Input] Reacts when the controls of a player are switched on or off: restarts a timer of the character or tells the input manager.
// NAME: PlayerControls_OnEnabledChanged
struct Manager {
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void Set(int);
};
extern Manager* g_manager;
struct IdTable { void* LookupValue(); };
struct Item {
    char pad[0x690];
    IdTable ids;
};
struct Table { Item* LookupByHandle(); };
struct Slot {
    char pad[0x10];
    Table table;
};
struct Handle {
    int value;
    Slot* ResolveSlot();
};
struct Obj {
    char pad[0xc];
    Handle handle;
    char pad10[0x30];
    bool active;
    float time;
    void Init_FromCallbacks(bool);
};

// FUNCTION: 0076b240
void Obj::Init_FromCallbacks(bool enable)
{
    if (active) {
        if (enable) {
            Slot* slot = handle.ResolveSlot();
            if (slot) {
                Item* item = slot->table.LookupByHandle();
                if (item && item->ids.LookupValue())
                    time = 0.0f;
            }
        } else {
            g_manager->Set(0);
        }
    }
}
