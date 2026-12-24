// STATUS: MATCH
// DOES: [Loading] Creates a resource record with a name.
// NAME: ResourceRecord_Construct
extern "C" __declspec(dllimport) int __cdecl memcpy_s(void*, unsigned, const void*, unsigned);
struct Record {
    volatile int state, reserved, a, b, c, d, e, f, index, g, x, y, flags;
    unsigned short length;
    char name[1];
    Record(int, int, const char*, unsigned);
};

// FUNCTION: 0047ba90
Record::Record(int first, int second, const char* text, unsigned n) {
    a = 0;
    b = 0;
    c = 0;
    d = 0;
    state = 0;
    e = 0;
    f = 0;
    index = -1;
    g = 0;
    x = first;
    y = second;
    flags = 0;
    length = (unsigned short)n;
    memcpy_s(name, n + 1, text, n + 1);
}
