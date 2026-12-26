// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Reflection] Works out an offset for the atoms part of the new constraint data (the source holds only a call).
// NAME: hkVersion_GetAtomsOffset_00a999b0
struct Value { int GetField8(); };
struct Entry { int key; int GetKey() const { return key; } Value* GetField4(); };
struct Table {
    int Count();
    Entry* EntryAt(int);
};
struct Info {
    char pad[0x12];
    unsigned short size;
};
struct Pair {
    int id;
    Table* table;
    Info* GetInfo();
};
struct Context {
    Pair GetTable();
    Pair GetChild(int);
};

// FUNCTION: 00a999b0
static __declspec(noinline) int FUN_00a999b0(Context* obj)
{
    Table* table = obj->GetTable().table;
    Entry* last = table->EntryAt(table->Count() - 1);
    int size = obj->GetChild(last->GetKey()).GetInfo()->size;
    return last->GetField4()->GetField8() + size;
}

int GetLastOffset(Context* obj)
{
    return FUN_00a999b0(obj);
}
