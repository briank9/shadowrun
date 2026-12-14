// STATUS: 83.0% esi and edi assignment reversed for this and the active flag
struct Item { int id, value; };
struct Ref { unsigned handle; int Resolve(); };
struct Slots {
    char pad[0x38];
    bool* active;
    char pad2[12];
    Ref* refs;
    int reserved;
    int* items;
    void Update();
    void SetItemOrClear(int, Item*);
};

// FUNCTION: 004e3560
void Slots::SetItemOrClear(int i, Item* item) {
    int& slot = items[i];
    if (item) {
        slot = item->value;
        active[i] = true;
    } else {
        slot = 0;
        Ref& ref = refs[i];
        bool& flag = active[i];
        flag = ref.Resolve() != 0;
    }
    Update();
}
