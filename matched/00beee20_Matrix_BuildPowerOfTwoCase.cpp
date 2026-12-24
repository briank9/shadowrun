// STATUS: MATCH (needs one marked filler)
// DOES: [Math] Processes the rows of a block matrix from the row before first up to end, starting from the result stored in the previous row or from a zero matrix at row 0.
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
// FILLER: the empty if/else after start keeps the test instruction of start (the compiler drops it otherwise)
// FLAGS: /O2 /Gy
struct __declspec(align(16)) Vec4 {
    float x, y, z, w;
    __forceinline void zero() { x = 0; y = 0; z = 0; w = 0; }
    __forceinline Vec4& operator=(const Vec4& v) {
        x = v.x; y = v.y; z = v.z; w = v.w; return *this;
    }
};
struct Mat3 {
    Vec4 a,b,c;
    __forceinline void zero() { a.zero(); b.zero(); c.zero(); }
    __forceinline Mat3& operator=(const Mat3& v) { a=v.a; b=v.b; c=v.c; return *this; }
};
struct Mat6 {
    Mat3 a,b,c,d;
    __forceinline void zero() { a.zero(); b.zero(); c.zero(); d.zero(); }
    __forceinline Mat6& operator=(const Mat6& v) { a=v.a; b=v.b; c=v.c; d=v.d; return *this; }
};
struct Row { Mat6 matrices[5]; };
struct Input { Vec4 terms[4]; };
struct Flag { char value; };
void Process(Flag, Row&, const Input&, Mat6&, Mat6*&);

// FUNCTION: 00beee20
void Matrix_BuildPowerOfTwoCase(int first, int end, const Input* in, Row* rows)
{
    // Resume one row before first, clamping the starting index to zero.
    int start = first - 1; start = start < 0 ? 0 : start;
    if (rows) _ReadWriteBarrier(); else _ReadWriteBarrier(); // FILLER: keeps the test of start
    Mat6 current;
    Mat6* prev;
    if (start != 0) {
        current = rows[start-1].matrices[4];
        prev = &rows[start-1].matrices[2];
    } else {
        current.zero();
        prev = &current;
    }
    for (int i = start; i < end; ++i) {
        bool more = (end - i - 1) != 0;
        Flag flag;
        flag.value = more;
        Process(flag, rows[i], in[i], current, prev);
    }
}
