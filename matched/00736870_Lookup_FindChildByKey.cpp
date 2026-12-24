// STATUS: MATCH
// DOES: [Core] Finds the entry of a list that has the same 8-byte id as a given object.
// NAME: List_FindByObjectId
struct Key {
    int a, b;
    bool Equals(const Key* other) const {
        return a == other->a && b == other->b;
    }
};
struct Prefix { char reserved[0x48]; };
struct Owner : Prefix, Key {};
struct Child {
    char reserved[0x98];
    Key key;
};
struct Children {
    char reserved[0xc];
    Child** entries;
    unsigned count;
};
struct Lookup {
    char reserved[0x10];
    Children* children;
    Child* FindChildByKey(Owner*);
};

// FUNCTION: 00736870
Child* Lookup::FindChildByKey(Owner* owner) {
    Children* list = children;
    unsigned count = list->count;
    Child* found = 0;
    for (unsigned i = 0; i < count && !found; ++i) {
        Key* key = owner;
        Child* child = list->entries[i];
        if (child->key.Equals(key))
            found = child;
    }
    return found;
}
