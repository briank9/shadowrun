// STATUS: MATCH
// ADDRESS: 0x00993700
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Finds the id of a plain text in the name table of a bank.
// NAME: Wwise::StringTable_FindName

struct S_00993700 {
    void* lookup(unsigned int hash, const char* s);
    void* Wwise_FUN_00993700(const char* s);
};

// FUNCTION: 0x00993700
void* S_00993700::Wwise_FUN_00993700(const char* s) {
    const char* p = s;
    unsigned int h = 5381;
    int c;
    while ((c = *p++) != 0) {
        h = h * 33 + c;
    }
    return lookup(h, s);
}
