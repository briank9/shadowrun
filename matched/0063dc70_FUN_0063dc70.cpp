// STATUS: MATCH
// DOES: [Containers] Drops the oldest entry of a ring buffer and marks it as empty when it was the last one.
struct Ctr { unsigned mod_0; unsigned char flag_4; unsigned cmp_8; unsigned pos_c; void FUN_0063dc70(); };

// FUNCTION: 0063dc70
void Ctr::FUN_0063dc70()
{
    unsigned n = pos_c + 1;
    unsigned r = n % mod_0;
    bool e = (cmp_8 == r);
    pos_c = r;
    flag_4 = e;
}
