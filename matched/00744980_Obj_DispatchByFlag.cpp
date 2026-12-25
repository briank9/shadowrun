// STATUS: MATCH
// DOES: [Menus] Collects the match types of the first list (offset 0x78) when the flag at 0x1953f7c is set, else of the third one (offset 0xa8).
// The callee 0x744440 is a thiscall member of the same object (ecx = this passed through, never read),
// and the source is two calls that cl tail-merges (push of out hoisted above the branch).
extern char g_1953f7c;
struct Output;
struct EntryVec { int alloc; void** first; void** last; void** end; };
struct DispObj {
    char pad_0[0x78];
    EntryVec a78;
    char pad_88[0xa8 - 0x88];
    EntryVec aa8;
    void Str_FormatWide(EntryVec& entries, Output* out);
    void Dispatch(Output* out);
};

// FUNCTION: 00744980
void DispObj::Dispatch(Output* out) {
    if (g_1953f7c != 0) {
        Str_FormatWide(a78, out);
        return;
    }
    Str_FormatWide(aa8, out);
}
