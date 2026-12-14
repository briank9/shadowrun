// STATUS: MATCH
struct Binding {
    int action;
    int key;
};
struct Table {
    char pad_0[0x3a];
    bool alternate;
    char pad_3b[0xa4 - 0x3b];
    Binding* bindings;
    int count;
};

// FUNCTION: 00736b60
void __stdcall Table_RemapKeyBinding(Table* table)
{
    int dest = table->alternate ? 0x1a : 0x4b;
    int src = table->alternate ? 0x4b : 0x1a;
    for (int i = 0; i < table->count; ++i) {
        int& key = table->bindings[i].key;
        if (key == src)
            key = dest;
    }
}
