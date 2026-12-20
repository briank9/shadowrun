// STATUS: MATCH (store FLT_MAX literal to +4)
struct S { int f_0; float f_4; void FUN_00594160(); };

// FUNCTION: 00594160
void S::FUN_00594160() {
    f_4 = 3.40282e+38f;
}
