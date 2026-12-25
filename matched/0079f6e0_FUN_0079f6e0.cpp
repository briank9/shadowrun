// STATUS: MATCH
// DOES: [Core] Stores the given values at offsets 0x2c4 and 0x2c8 of the object.
struct Obj { char pad_0[0x2c4]; int f2c4; int f2c8; void FUN_0079f6e0(int a, int b); };

// FUNCTION: 0079f6e0
void Obj::FUN_0079f6e0(int a, int b)
{
    f2c4 = a;
    f2c8 = b;
}
