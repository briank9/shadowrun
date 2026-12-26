// STATUS: MATCH
struct Name {
    unsigned value;
    Name(unsigned);
    Name();
    ~Name();
};
struct Entry7f4680 { Name name; int x, y; };

// FUNCTION: 00e9b6a0 ??__Eg_table@@YAXXZ
Entry7f4680 g_table[512] = { { 0 } };
