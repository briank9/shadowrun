// STATUS: MATCH
// FUNCTION: 00466cb0
struct S {
    const char* str;
    int Check();
};
int S::Check() {
    const char* p = str;
    char c = p[1];
    if (c == ':' || (p[0] == '\\' && c == '\\')) return 1;
    return 0;
}
