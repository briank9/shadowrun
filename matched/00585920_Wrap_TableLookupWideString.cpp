// STATUS: MATCH
// FUNCTION: 00585920
struct WideTable {
    int LookupWideString(int a);
};

struct Wrapper {
    char pad_0[0x138];
    WideTable* field_138;
    int Wrap_TableLookupWideString(int a);
};

int Wrapper::Wrap_TableLookupWideString(int a) {
    WideTable* t = field_138;
    if (t != 0) {
        return t->LookupWideString(a);
    }
    return 0;
}
