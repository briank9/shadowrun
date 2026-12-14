// STATUS: MATCH
extern "C" __declspec(dllimport) int __cdecl sscanf_s(const char*, const char*, ...);
extern const char format[];
struct Args { int pad[2]; const char** strings; };
struct Triple {
    volatile int first, second, third;
    bool parse(Args*, int*);
};

// FUNCTION: 006086a0
bool Triple::parse(Args* args, int* index) {
    int i = (*index)++;
    const char* input = args->strings[i];
    int a, b, c;
    int n = sscanf_s(input, format, &a, &b, &c);
    first = a;
    second = b;
    third = c;
    return n == 3;
}
