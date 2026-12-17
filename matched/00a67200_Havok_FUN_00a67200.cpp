// STATUS: 0.0% (not matched) - original is round-to-nearest x87 fistp into a dword temp (push ecx; fld; fistp dword [esp]); (int)x with /QIfist gives fistp qword + sub esp,8; no tried flag/shape gives the dword form
// FUNCTION: 00a67200
int Havok_FUN_00a67200(float x)
{
    return (int)x;
}
