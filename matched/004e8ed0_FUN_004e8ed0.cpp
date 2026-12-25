// STATUS: MATCH (automatch: template cmpconst)
// NAME: Team_IsNone
// DOES: [Teams] Returns whether a team number is 0xfe, the value for no team.
struct S {
    int f_0;
    bool FUN_004e8ed0();
};

// FUNCTION: 004e8ed0
bool S::FUN_004e8ed0()
{
    return f_0 == 0xfe;
}
