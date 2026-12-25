// STATUS: MATCH
// DOES: [Menus] Registers a font for the menus from five values, and notes at offset 0x34 that it worked; returns the error code on failure.
struct Record {
    int a, b, c;
    float size;
    int d;
};
int __stdcall Register(const Record* records, int count);
struct Registry {
    char pad[0x34];
    int registered;
    int AddFiveAndSetFlag(int a, int b, int c, float size, int d);
};

// FUNCTION: 00409170
int Registry::AddFiveAndSetFlag(int a, int b, int c, float size, int d) {
    Record record = { a, b, c, size, d };
    int result = Register(&record, 1);
    if (result < 0)
        return result;
    registered = 1;
    return 0;
}
