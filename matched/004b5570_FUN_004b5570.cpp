// STATUS: MATCH
// DOES: [Core] Returns whether both 32-bit values of the object are -1.
// The two fields are one __int64; VS2005 compares a 64-bit value with -1 as (lo & hi) == -1 and branches.
struct S { __int64 v; bool FUN_004b5570(); };

// FUNCTION: 004b5570
bool S::FUN_004b5570()
{
    return v == -1 ? true : false;
}
