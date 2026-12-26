// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Reflection] Works out the places of the members of all classes in a list anew.
// NAME: hkVersionUtil_recomputeClassMemberOffsets
struct Table {
    void* data;
    unsigned count;
    int mask;
    Table();
    ~Table();
};

struct Visitor {
    void* state;
    Visitor();
    void Visit(void* element, Table* table);
};

// FUNCTION: 00b4d580
void List_ForEachLocked(void** list) {
    Visitor visitor;
    Table table;
    for (int i = 0; list[i]; ++i)
        visitor.Visit(list[i], &table);
}
