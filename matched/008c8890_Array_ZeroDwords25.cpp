// STATUS: MATCH plain zero loop over short v[50] returning this (sister of 008c88e0)
// FUNCTION: 008c8890
struct Array_ZeroDwords25_Obj {
    short v[50];
    Array_ZeroDwords25_Obj* Array_ZeroDwords25();
};
Array_ZeroDwords25_Obj* Array_ZeroDwords25_Obj::Array_ZeroDwords25()
{
    for (int i = 0; i < 50; i++) v[i] = 0;
    return this;
}
