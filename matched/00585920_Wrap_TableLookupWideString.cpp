// STATUS: MATCH
// NAME: gaia::gaiaGameType::FindText
// DOES: [UI] Finds a text of a game mode by its name, in the present language; returns zero when the mode has no table of texts.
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
