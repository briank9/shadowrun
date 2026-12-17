// STATUS: MATCH (x87 zero stores, returns this)
// FLAGS: /O2 /Gy
struct Obj {
    float f_0;
    float f_4;
    Obj* FUN_00ab5b90();
};

// FUNCTION: 00ab5b90
Obj* Obj::FUN_00ab5b90()
{
    f_4 = f_0 = 0.0f; return this;
}
