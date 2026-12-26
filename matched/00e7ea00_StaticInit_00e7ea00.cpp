// STATUS: MATCH
// DOES: [Startup] Clears the global table of 392 bytes behind 010c7390 by copying its empty first 8 bytes on and on, and the two numbers at 010ba6dc and 010c76b0, which the lists of maps and match types use.
// NAME: MenuTable_Init_010c7398
extern int g_src_00e7ea00[0x62];
extern int g_zeroA_00e7ea00;
extern int g_zeroB_00e7ea00;
struct Big {
    int d[0x62];
    Big() {}
    Big(const int* src) {
        *this = *(const Big*)src;
        g_zeroA_00e7ea00 = 0;
        g_zeroB_00e7ea00 = 0;
    }
    Big& operator=(const Big& o) { for (int i = 0; i < 0x62; i++) d[i] = o.d[i]; return *this; }
};
// FUNCTION: 00e7ea00
Big g_StaticInit_00e7ea00(g_src_00e7ea00);
