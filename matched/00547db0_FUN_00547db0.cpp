// STATUS: MATCH (unlisted_6741: four float stores from args, thiscall, ret 0x10)
// DOES: [Data] Stores the given values at offsets 0, 4, 8 and 0xc of the object.
struct V4 {
    float x;
    float y;
    float z;
    float w;
    void Set(float a, float b, float c, float d);
};

// FUNCTION: 00547db0
void V4::Set(float a, float b, float c, float d)
{
    x = a;
    y = b;
    z = c;
    w = d;
}
