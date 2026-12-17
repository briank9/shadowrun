// STATUS: 29.4% (strchr-like; original takes c from [esp+4] and s in eax, cl gives c in dl)
// FUNCTION: 00c1cb30
static char* FindCh(char* s, char c)
{
    char ch = *s;
    if (ch == c) return s;
    while (ch) {
        ch = *++s;
        if (ch == c) return s;
    }
    return 0;
}
char* Use_FindCh(char* s, char c) { return FindCh(s, c); }
