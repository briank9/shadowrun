// STATUS: MATCH
// DOES: [Loading] Reads three numbers from one line of a text; returns false if the line does not hold three.
extern "C" __declspec(dllimport) int __cdecl swscanf_s(const wchar_t*, const wchar_t*, ...);
extern const wchar_t format[];
struct Args { int pad[2]; const wchar_t** strings; };
struct Triple {
    volatile int first, second, third;
    bool parse(Args*, int*);
};

// FUNCTION: 006086a0
bool Triple::parse(Args* args, int* index) {
    int i = (*index)++;
    const wchar_t* input = args->strings[i];
    int a, b, c;
    int n = swscanf_s(input, format, &a, &b, &c);
    first = a;
    second = b;
    third = c;
    return n == 3;
}
