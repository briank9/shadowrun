// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Reflection] Finds the update rule for a class or one of its parents by name.
// NAME: hkVersionUtil_FindActionForClass
struct Node {
    const char* GetName();
    Node* GetNext();
};

struct StrSet {
    int a, b, c;
    StrSet();
    ~StrSet();
    void Insert(const char* key, Node* value);
    int Find(const char* key, int def);
};

struct Entry {
    int pad_0[3];
    const char* name;
    int pad_10;
};

struct Map {
    int pad_0;
    Entry* entries;
    Entry* FindNextOccupied(Node* list);
};

// FUNCTION: 00b4d460
Entry* Map::FindNextOccupied(Node* list)
{
    StrSet set;
    for (Node* n = list; n != 0; n = n->GetNext())
    { const char* k = n->GetName(); set.Insert(k, n); }
    for (Entry* e = entries; e->name != 0; e++) {
        if (set.Find(e->name, 0) != 0)
            return e;
    }
    return 0;
}
