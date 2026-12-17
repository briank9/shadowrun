// STATUS: MATCH
// Table entry address: (x >> 1) & 0x70 added to a global table base (register arg in eax).
extern char g_HvkTable_00fea630[];

// FUNCTION: 00afcb50
static char* HvkTableEntry_00afcb50(unsigned x) { return g_HvkTable_00fea630 + ((x >> 1) & 0x70); }

char* Havok_Caller_00afcb50(unsigned x) { return HvkTableEntry_00afcb50(x); }
