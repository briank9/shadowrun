// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Adds a copy of a text to a list; 0 when memory is short.
// NAME: XuiStringArray_AppendText
struct Entry {
    unsigned a, b, c;
    Entry() : a(0), b(0), c(0) {}
    ~Entry();
    int Init(const void* src);
    void Clear() { a = 0; b = 0; c = 0; }
};
struct CModuleInfo {
    int Register(const Entry& entry);
    int RegisterFrom(const void* src);
};

// FUNCTION: 00b84ea7
int CModuleInfo::RegisterFrom(const void* src) {
    Entry entry;
    if (!entry.Init(src))
        return 0;
    int result = Register(entry);
    entry.Clear();
    return result;
}
