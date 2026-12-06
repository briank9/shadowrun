// STATUS: 33.3% x87 sum and stdcall shape match; ours pushes a second stack slot for the float arg (orig reuses the one push ecx)
// FLAGS: /O2 /Gy /EHsc
// FUNCTION: 008fd430
float __stdcall _CIsqrt(float v);

struct Vec2f {
    float x;
    float y;
    float w__CIsqrt();
};

float Vec2f::w__CIsqrt() {
    return _CIsqrt(x * x + y * y);
}
