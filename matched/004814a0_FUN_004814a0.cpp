// STATUS: MATCH (unlisted_3901: if (p) *p = *q, cdecl)
// FUNCTION: 004814a0
void FUN_004814a0(int* p, int* q)
{
    if (p)
        *p = *q;
}
