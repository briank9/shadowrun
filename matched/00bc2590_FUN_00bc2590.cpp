// STATUS: MATCH
// FUNCTION: 00bc2590
struct V3f {
    float x;
    float y;
    float z;
    bool Set(float a, float b);
};
bool V3f::Set(float a, float b)
{
    x = a;
    y = 0.0f;
    z = b;
    return true;
}
