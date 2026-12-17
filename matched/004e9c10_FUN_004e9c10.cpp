// STATUS: 88.1% zero store lands after the push of &r (original stores 0 before push); cl keeps store after push
// FUNCTION: 004e9c10
struct FUN_004e9c10_R {
    int* Make(FUN_004e9c10_R** pa, int k);
};
struct FUN_004e9c10_S {
    FUN_004e9c10_R* f_0;
    int f_4;
    FUN_004e9c10_S* FUN_004e9c10(FUN_004e9c10_R* r, int k);
};

FUN_004e9c10_S* FUN_004e9c10_S::FUN_004e9c10(FUN_004e9c10_R* r, int k)
{
    f_4 = 0;
    f_0 = r;
    int* p = r->Make(&r, k);
    f_4 = *p;
    return this;
}
