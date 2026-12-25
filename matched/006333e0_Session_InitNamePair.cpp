// STATUS: MATCH
// DOES: [Network] Creates a log channel with a name and a second text; it is switched on and has level 3.
extern "C" __declspec(dllimport) int __cdecl strncpy_s(char*, unsigned, const char*, unsigned);
struct Session {
    int a, b;
    char first[256], second[256];
    bool active;
    int level;
    Session(const char*, const char*);
};

// FUNCTION: 006333e0
Session::Session(const char* secondName, const char* firstName) {
    a = 0;
    b = 0;
    level = 3;
    active = true;
    strncpy_s(first, 256, firstName, 256);
    strncpy_s(second, 256, secondName, 256);
}
