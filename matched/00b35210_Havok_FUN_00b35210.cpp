// STATUS: MATCH (unlisted_2609: float read, 8-byte element stride)
struct Elem {
    float f;
    int g;
};
struct S {
    Elem e[1];
    float Havok_FUN_00b35210(int i);
};

// FUNCTION: 00b35210
float S::Havok_FUN_00b35210(int i)
{
    return e[i].f;
}
