// STATUS: 16.8% EBX/EBP and ESI/EDI pairs exchanged, reducing size by two bytes
extern "C" __declspec(dllimport) int __cdecl sscanf_s(const char*, const char*, ...);
extern const char format[];
struct Args { int pad[2]; const char** strings; };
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
    sscanf_s(args->strings[i], format, &value);
    for (int j = 0; j < 16; ++j) {
        if (!records[j].parse(args, index))
            return false;
    }
    return true;
}
