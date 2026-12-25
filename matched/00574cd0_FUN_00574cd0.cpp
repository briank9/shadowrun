// STATUS: MATCH (unlisted batch unlisted_3556)
// DOES: [Shared] Sets the floats at offsets 0 and 4 of the object to zero and returns the object.
struct V2 {
    float x;
    float y;
    V2* FUN_00574cd0();
};

// FUNCTION: 00574cd0
V2* V2::FUN_00574cd0() { x = 0.0f; y = 0.0f; return this; }
