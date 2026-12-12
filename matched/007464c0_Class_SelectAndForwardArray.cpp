// STATUS: MATCH
struct Result {
    int fields[3];
    ~Result();
};
struct Table { char data[0x18]; };
extern bool g_useFirst;
extern Result __stdcall ResolveNamedEntry(Table*, int, int);
struct Object {
    char reserved[0x78];
    Table first, second, third;
    Result Resolve(Table* table, int a, int b) {
        return ResolveNamedEntry(table, a, b);
    }
    Result SelectAndForwardArray(int, int);
};

// FUNCTION: 007464c0
Result Object::SelectAndForwardArray(int a, int b) {
    if (g_useFirst)
        return Resolve(&first, a, b);
    return Resolve(&third, a, b);
}
