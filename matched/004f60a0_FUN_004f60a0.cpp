// STATUS: MATCH (unlisted_3905: store byte to global indexed by *p)
extern unsigned char g_tab_4f60a0[];

// FUNCTION: 004f60a0
void SetByIdx_4f60a0(int* p, unsigned char v) { g_tab_4f60a0[*p] = v; }
