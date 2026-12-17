// STATUS: MATCH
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
