// STATUS: MATCH
// DOES: [Data] Looks up an entry by its number in the list at offset 0x90, or at 0x78 when a global mark is set, and returns its text.
struct Result {
    int fields[3];
    ~Result();
};
struct Table { char data[0x18]; };
extern bool g_useFirst;
extern Result __stdcall ResolveNamedEntry(Table*, int, int);
struct Object {
    char reserved[0x78];
    Table first, second;
    Result Resolve(Table* table, int a, int b) {
        return ResolveNamedEntry(table, a, b);
    }
    Result SelectAndForward(int, int);
};

// FUNCTION: 00746470
Result Object::SelectAndForward(int a, int b) {
    if (g_useFirst)
        return Resolve(&first, a, b);
    return Resolve(&second, a, b);
}
