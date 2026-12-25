// STATUS: MATCH (gen: bool B17)
// DOES: [Core] Returns whether FUN_006ac0b0 returns true; that function always does.
// FUN_006ec070 (18 bytes), see tools/match/gen_bool.py
bool __stdcall FUN_006ac0b0(int a);

// FUNCTION: 006ec070
bool __stdcall FUN_006ec070(int a)
{
    return FUN_006ac0b0(a) ? true : false;
}
