// STATUS: MATCH (3 dword zero stores, order +4 +8 +0)
// DOES: [Core] Clears +0x04, +0x08 and +0x00 of the object.
// NAME: Obj_Clear_00bcf510
struct Z3 {
    int f_0;
    int f_4;
    int f_8;
    void __thiscall FUN_00bcf510();
};

// FUNCTION: 00bcf510
void __thiscall Z3::FUN_00bcf510()
{
    this->f_4 = 0;
    this->f_8 = 0;
    this->f_0 = 0;
}
