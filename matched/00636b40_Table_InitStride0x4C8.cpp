// STATUS: 22.9% compiler turns the known-trip-count loop into a count-down loop (edi=4,dec); tried for+ptr, while, /O1
struct SessionSlot {
    void UpdateStateMachine();
};

extern char g_sessionTable;

// FUNCTION: 00636b40
void Table_InitStride0x4C8(void)
{
    char* p = &g_sessionTable;
    unsigned i = 0;
    while (i < 0x1320) {
        ((SessionSlot*)p)->UpdateStateMachine();
        i += 0x4c8;
        p += 0x4c8;
    }
}
