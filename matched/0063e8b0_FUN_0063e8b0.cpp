// STATUS: first draft (unlisted_3228)
// DOES: [Math] Returns a whole number without its sign.
// NAME: Int_Abs_0063e8b0
// FUNCTION: 0063e8b0
int FUN_0063e8b0(int* p)
{
    int v = *p;
    if (v < 0) v = -v;
    return v;
}
