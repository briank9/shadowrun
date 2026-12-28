// STATUS: MATCH
// FUNCTION: 0049db30
// NAME: File_IsNewerThan_0049db30
// SIZE: 56
// COMPILER: RTM
// FLAGS: /O2 /Gy
// DOES: [Files] Returns whether a file was written after a given time; a missing file counts as newer.

extern __int64 __cdecl GetTime_0048b0e0(int arg);

struct S49db30 {
    bool Check(int* p, __int64 limit);
};

bool S49db30::Check(int* p, __int64 limit) {
    int v = *p;
    __int64 t = GetTime_0048b0e0(v);
    if (t == -1) {
        return true;
    }
    return t > limit;
}
