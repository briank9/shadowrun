// STATUS: MATCH
struct S {
    char* p;
    float Havok_FUN_00aa3da0();
};

// FUNCTION: 00aa3da0
float S::Havok_FUN_00aa3da0()
{
    int v = (int)*(short*)this << 16;
    return *(float*)&v;
}
