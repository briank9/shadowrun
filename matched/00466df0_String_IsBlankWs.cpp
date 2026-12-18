struct StrHolder {
    const char* s;
    bool IsBlankWs();
};
// FUNCTION: 00466df0
bool StrHolder::IsBlankWs() {
    const char* p = s;
    if (!p) return true;
    while (*p == ' ' || *p == '\t') ++p;
    if (*p == 0) return true; return false;
}
