// STATUS: MATCH
// DOES: [Physics] Returns the game object that belongs to a physics body.
// NAME: HavokBody_GetObject
struct Result { char ok; };
struct Table { int Lookup(); };
struct Owner { char pad[0x14]; Table table; };
struct Pair { Owner* owner; int value; };
struct List {
    Result Contains(int);
    Pair Find(int);
};
struct Record {
    char pad[0x10];
    signed char offset;
    char pad2[7];
    signed char type;
    List* Get() { return reinterpret_cast<List*>(reinterpret_cast<char*>(this) + offset); }
};

// FUNCTION: 00611d40
int CheckMatchTypeAndDispatch(Record* r) {
    switch (r->type) {
    case 1: {
        List* list = r->Get();
        if (list->Contains(0).ok) {
            Pair p = list->Find(0);
            return p.owner->table.Lookup();
        }
        break;
    }
    case 2: {
        List* list = r->Get();
        if (list->Contains(0).ok) {
            Pair p = list->Find(0);
            return p.owner->table.Lookup();
        }
        break;
    }
    }
    return 0;
}
