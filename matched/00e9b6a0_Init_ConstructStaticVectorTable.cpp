// STATUS: MATCH
struct Name {
    unsigned value;
    Name(unsigned);
    Name();
    ~Name();
};
struct Entry { Name name; int x, y; };

// FUNCTION: 00e9b6a0 ??__Eg_table@@YAXXZ
Entry g_table[512] = { { 0 } };
