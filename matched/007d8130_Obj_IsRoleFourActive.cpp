// STATUS: MATCH
// DOES: [Player] Returns whether a character can use the magic with the number 4; false while they carry the artifact.
struct RoleObj {
    char __thiscall Check9403a0();
    char __thiscall Helper7d6610(int v);
    char __thiscall IsRoleFourActive();
};

// FUNCTION: 007d8130
char __thiscall RoleObj::IsRoleFourActive()
{
    if (Check9403a0() != 0) {
        return 0;
    }
    return Helper7d6610(4);
}
