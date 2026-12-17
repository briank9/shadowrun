// STATUS: MATCH (unlisted_3923: sister 00752730 shape; if dst != 0 copy *src into *dst)
// FUNCTION: 0086a010
void FUN_0086a010(int* a0, int* a1)
{
    if (a0 != 0) {
        *a0 = *a1;
    }
}
