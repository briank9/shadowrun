// STATUS: MATCH
// DOES: [Physics] Turns a box given by two vectors of three numbers into the form of the physics engine with four numbers; the fourth ones are zero.
// FUNCTION: 0060a070
struct Pair32 {
    float f0, f1, f2, f3, f4, f5, f6, f7;
};

void __cdecl Struct_CopyResetFlags(Pair32* p1, Pair32* p2)
{
    p1->f4 = p2->f3;
    p1->f5 = p2->f4;
    p1->f6 = p2->f5;
    p1->f7 = 0.0f;
    p1->f0 = p2->f0;
    p1->f1 = p2->f1;
    p1->f2 = p2->f2;
    p1->f3 = 0.0f;
}
