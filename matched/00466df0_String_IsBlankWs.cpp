// STATUS: 79.5% loop shape: original keeps a char test/sete tail that the for(;;) form does not reproduce
// FUNCTION: 00466df0
struct StrHolder {
    const char* s;
    bool IsBlankWs();
};
bool StrHolder::IsBlankWs() {
    const char* p = s;
    if (p == 0) return true;
    for (;;) {
        char c = *p;
        if (c != ' ' && c != '\t') return c == '\0';
        p++;
    }
}
