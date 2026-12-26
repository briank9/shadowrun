// STATUS: MATCH
// DOES: [Audio] Divides a value of the first object by the one at offset 8.
// NAME: Ratio_GetByField_009d2740
struct T {
    char pad_0[0x10];
    float f_10;
};
struct S {
    T* f_0;
    char pad_4[4];
    float f_8;
    double Wwise_FUN_009d2740();
};

// FUNCTION: 009d2740
double S::Wwise_FUN_009d2740()
{
    return f_0->f_10 / f_8;
}
