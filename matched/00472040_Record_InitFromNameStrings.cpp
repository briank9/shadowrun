// STATUS: MATCH
// DOES: [Debug] Creates a log channel: copies its short name (31 characters) and its full name (63 characters) and sets level 3.
extern "C" __declspec(dllimport) int __cdecl strncpy_s(char*, unsigned, const char*, unsigned);
struct Record {
    int a, b;
    bool active, x, y, z;
    char shortName[32];
    char fullName[64];
    int level, type;
    Record(const char* const&, const char* const&);
};

// FUNCTION: 00472040
Record::Record(const char* const& full, const char* const& brief)
    : a(0), b(0), x(false), y(false), z(false), level(3) {
    strncpy_s(shortName, 32, brief, 32);
    shortName[31] = 0;
    strncpy_s(fullName, 64, full, 64);
    fullName[63] = 0;
    active = false;
    type = 2;
}
