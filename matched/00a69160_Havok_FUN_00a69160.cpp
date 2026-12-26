// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Math] Adds a vector with three parts to another.
// NAME: Float3_Add_00a69160
struct V3_a6916 {
    float x;
    float y;
    float z;
    void Havok_FUN_00a69160(const V3_a6916* o);
};
// FUNCTION: 00a69160
void V3_a6916::Havok_FUN_00a69160(const V3_a6916* o)
{
    x = o->x + x;
    y = o->y + y;
    z = o->z + z;
}
