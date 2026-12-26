// STATUS: MATCH
// DOES: [Physics] Finds an entry by name without regard to capital letters, or returns 0.
// NAME: hkPhysicsData_findSystemByName_00b55a60
int String_CompareIgnoreCase(const char* a, const char* b);

struct Entry {
    char pad[0x38];
    const char* name;
};

struct List {
    char pad[0xc];
    Entry** data;
    int count;
    Entry* FindFirstMatching(const char* name);
};

// FUNCTION: 00b55a60
Entry* List::FindFirstMatching(const char* name) {
    for (int i = 0; i < count; ++i) {
        const char* current = data[i]->name;
        if (current && String_CompareIgnoreCase(current, name) == 0)
            return data[i];
    }
    return 0;
}
