// STATUS: MATCH
// DOES: [Core] Stores the first argument at +0x00 of the object, clears +0x04, stores the second argument at +0x08 and returns 1; used by PixelStorm::KeyedCurve::InsertKey.
// NAME: Obj_StoreValues_00bc2590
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
