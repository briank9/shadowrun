// STATUS: MATCH
// DOES: [AI] Writes the three numbers of the object as text into the next entry of a list of texts and counts it.

int FormatWideStringAlloc(void* dst, const wchar_t* fmt, ...);

struct IntTriple {
    int a;
    int b;
    int c;
    void ReadIntTriple(int param_1, int* param_2);
};

struct TripleHolder {
    char pad_0[8];
    int* base;
};

// FUNCTION: 00608660
void IntTriple::ReadIntTriple(int param_1, int* param_2) {
    int i = *param_2;
    *param_2 = i + 1;
    FormatWideStringAlloc((char*)((TripleHolder*)param_1)->base + i * 4, L"%d %d %d", a, b, c);
}
