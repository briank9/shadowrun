// STATUS: MATCH
// DOES: [Loading] Reads one integer line and then the 16 AI map blocks that follow it from text.
extern "C" __declspec(dllimport) int __cdecl swscanf_s(const wchar_t*, const wchar_t*, ...);
extern const wchar_t format[];
struct Args { int pad[2]; const wchar_t** strings; };
struct Record {
    char data[0x38];
    bool parse(Args*, int*);
};
struct Config {
    Record records[16];
    int value;
    bool parse(Args*, int*);
};

// FUNCTION: 005e7ff0
bool Config::parse(Args* args, int* index) {
    int i = (*index)++;
    swscanf_s(args->strings[i], format, &value);
    bool ok = true;
    for (int j = 0; j < 16; ++j) {
        if (!records[j].parse(args, index)) {
            ok = false;
            break;
        }
    }
    return ok;
}
