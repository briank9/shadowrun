// STATUS: MATCH
// DOES: [Rendering] Gives a shader pass all of its parameters that a drawing step has values for.
// NAME: ShaderPass_ApplyParameters
struct Entry {
    unsigned short id;
    char pad[10];
};
struct Bucket {
    int count, capacity;
    Entry* entries;
    int pad;
};
struct Table {
    char pad[0x44];
    Bucket* buckets;
};
struct Target { void visit(int key, int a, int b, Entry*); };
struct Context {
    char pad[0x40];
    Table* table;
    bool valid(int key);
    Target* find(int key, unsigned id);
    void forEach(int key, int a, int b, int index);
};

// FUNCTION: 0057f890
void Context::forEach(int key, int a, int b, int index) {
    if (valid(key)) {
        Bucket& bucket = table->buckets[index];
        Entry* entry = bucket.entries;
        for (int i = 0; i < bucket.count; ++i, ++entry) {
            Target* target = find(key, entry->id);
            if (target)
                target->visit(key, a, b, entry);
        }
    }
}
