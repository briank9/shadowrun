// STATUS: MATCH
// DOES: [Shared] Sets the floats at offsets 0 and 4 of the object to zero and returns the object.
struct V2 {
    float x;
    float y;
    V2* FUN_007e2d30();
};

// FUNCTION: 007e2d30
V2* V2::FUN_007e2d30()
{
    x = 0.0f;
    y = 0.0f;
    return this;
}
