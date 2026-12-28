// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Core] Fills a buffer of 8 bytes from a fixed text and turns its bits over with the key at offset 0x10.
// NAME: Key_Unscramble_00786e80
struct K { unsigned short w[4]; };
extern K g_k;
struct O { char pad[8]; union { K k; unsigned short u[4]; }; unsigned short key; };
// FUNCTION: 00786e80
bool F(O* p) { p->k = g_k; for (int i = 0; i < 4; i++) p->u[i] ^= p->key; return true; }
