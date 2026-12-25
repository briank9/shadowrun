// STATUS: MATCH
// DOES: [Menus] Finds an entry by name in the second list (offset 0x90) and returns it through the first argument.
struct String {
    char* s;
    String(const String& o);
    ~String();
};
struct Key { unsigned index, tag; };
struct Table { int pad; void* begin; void* end; };
String __stdcall Table_ResolveNamedEntry(Table* table, Key key);

struct Obj {
    char pad_0[0x90];
    Table table;
    String Resolve(Table* t, Key k) { return Table_ResolveNamedEntry(t, k); }
    String ForwardToSubobject90(Key key);
};

// FUNCTION: 00746440
String Obj::ForwardToSubobject90(Key key) {
    return Resolve(&table, key);
}
