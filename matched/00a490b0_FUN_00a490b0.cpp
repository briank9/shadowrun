// STATUS: 52.3% Signed chain index reloads from stack after prepend, shifting branches
struct Chain {
    int count;
    short* previous;
};

struct String {
    __declspec(noalias) void insert(unsigned pos, const wchar_t* chars, unsigned count);
};

// FUNCTION: 00a490b0
void buildPath(bool* found, const Chain* chain, wchar_t target, short index, String* out)
{
    wchar_t ch = index;
    while ((short)ch > 0 && ch != target) {
        out->insert(0, &ch, 1);
        ch = chain->previous[(short)ch];
    }
    out->insert(0, &target, 1);
    *found = (short)ch > 0;
}
