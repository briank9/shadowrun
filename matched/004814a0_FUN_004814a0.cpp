// STATUS: MATCH (unlisted_3901: if (p) *p = *q, cdecl)
// DOES: [Core] Copies the first 32-bit value of the second argument to offset 0 of the first argument; does nothing when the first argument is null.
// FUNCTION: 004814a0
void FUN_004814a0(int* p, int* q)
{
    if (p)
        *p = *q;
}
