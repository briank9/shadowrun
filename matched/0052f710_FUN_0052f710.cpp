// STATUS: MATCH (unlisted_2712 batch: byte read from a global table indexed by arg)
// DOES: [Core] Returns the byte at offset 0x10f2a98 of the given record.
extern unsigned char g_tbl_0x10f2a98[];

// FUNCTION: 0052f710
unsigned char FUN_0052f710(int i)
{
    return g_tbl_0x10f2a98[i];
}
