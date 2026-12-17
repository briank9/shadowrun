// STATUS: MATCH (table lookup dword[i] from 0x10f1f84)
extern int g_FUN_004f5db0_table[];

// FUNCTION: 004f5db0
int __cdecl FUN_004f5db0(int i)
{
    return g_FUN_004f5db0_table[i];
}
