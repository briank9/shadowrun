// STATUS: 100.0% MATCH (constructor returning this instead of void Init(), default SSE2 flags)
// DOES: [Core] Creates a record of two numbers and a whole number, all zero.
// NAME: FadeValue_Construct_0086f7c0
struct Obj86f7c0 {
    float f0;
    float f4;
    int f8;
    Obj86f7c0();
};

// FUNCTION: 0086f7c0
Obj86f7c0::Obj86f7c0() : f0(0.0f), f4(0.0f), f8(0) {}
