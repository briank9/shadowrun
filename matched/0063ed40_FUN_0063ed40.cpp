// STATUS: MATCH
// DOES: [Network] Returns the text "game" when the value at offset 4 is zero, else "party".
// Picks one of two global addresses by a flag dword at +4.
extern char g_f33ea0[];
extern char g_f33e98[];
struct S {
    int pad_0;
    int flag;
    char* Pick() const;
};

// FUNCTION: 0063ed40
char* S::Pick() const
{
    char* r = g_f33ea0;
    if (flag) r = g_f33e98;
    return r;
}
