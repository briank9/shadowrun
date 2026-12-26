// STATUS: MATCH
// XMVectorAbs (no-intrinsics form): Max(V, Negate(V)), 16-byte vector passed and returned by value.
// FLAGS: /O1 /Oy- /Gy
// DOES: [Math] Returns the values of a vector without their signs.
// NAME: XMVectorAbs
struct XMVECTOR { float x, y, z, w; };

__forceinline XMVECTOR XMVectorNegate(XMVECTOR V) {
    XMVECTOR R;
    R.x = -V.x; R.y = -V.y; R.z = -V.z; R.w = -V.w;
    return R;
}
__forceinline XMVECTOR XMVectorMax(XMVECTOR V1, XMVECTOR V2) {
    XMVECTOR R;
    R.x = (V1.x > V2.x) ? V1.x : V2.x;
    R.y = (V1.y > V2.y) ? V1.y : V2.y;
    R.z = (V1.z > V2.z) ? V1.z : V2.z;
    R.w = (V1.w > V2.w) ? V1.w : V2.w;
    return R;
}

// FUNCTION: 00bb474c
XMVECTOR __stdcall XMVectorAbs(XMVECTOR V) {
    XMVECTOR N = XMVectorNegate(V);
    XMVECTOR R = XMVectorMax(V, N);
    return R;
}
