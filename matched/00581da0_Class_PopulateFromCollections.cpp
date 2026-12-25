// STATUS: MATCH
// DOES: [Rendering] Fills a shader description with all values and then with all techniques of an effect.
struct Collections {
    void* GetFirst(unsigned);
    void* GetSecond(unsigned);
};
struct Counts {
    unsigned reserved, second, first, other;
    Counts(Collections*);
};
struct Object {
    void AddFirst(Collections*, void*);
    void AddSecond(Collections*, void*);
    void PopulateFromCollections(Collections*, void*);
};

// FUNCTION: 00581da0
void Object::PopulateFromCollections(Collections* source, void*) {
    Counts counts(source);
    for (unsigned i = 0; i < counts.first; ++i)
        AddFirst(source, source->GetFirst(i));
    for (unsigned i = 0; i < counts.second; ++i)
        AddSecond(source, source->GetSecond(i));
}
