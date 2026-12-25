// STATUS: MATCH
// NAME: GameType_FindText
// DOES: [UI] Finds a text of the present game mode by its name; returns zero without a game mode or a table of texts.
struct WideTable {
    int LookupWideString(int a);
};

struct Wrapper {
    char pad_0[0x138];
    WideTable* field_138;
};

extern Wrapper* g_wrapper_127905c;

// FUNCTION: 00585cd0
int __stdcall Wrap_GlobalLookupWideString(int a) {
    Wrapper* w = g_wrapper_127905c;
    if (w != 0) {
        WideTable* t = w->field_138;
        if (t != 0) {
            return t->LookupWideString(a);
        }
    }
    return 0;
}
