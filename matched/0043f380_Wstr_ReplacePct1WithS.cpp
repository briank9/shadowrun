// STATUS: MATCH
// DOES: [Text] Replaces every %1 in a wide text by %s, so that it can be used as a printf format.
extern "C" __declspec(dllimport) unsigned __cdecl wcsnlen(const wchar_t*, unsigned);
struct String {
    wchar_t* text;
    bool Empty() const;
};

// FUNCTION: 0043f380
void __stdcall Wstr_ReplacePct1WithS(String* s) {
    if (s->Empty()) return;
    int i = 0;
    int limit = int(wcsnlen(s->text, 0x7fffffff)) - 1;
    for (; i < limit; ++i) {
        if (s->text[i] == L'%' && s->text[i + 1] == L'1')
            s->text[i + 1] = L's';
    }
}
