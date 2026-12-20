// STATUS: 6.4% reconstructed SSE2 AABB helper from disasm
// FLAGS: /O2 /Gy /arch:SSE2
// FUNCTION: 0097d1a0
struct Vec3 { float x, y, z; };
struct AABB { Vec3 lo, hi; };

bool __cdecl AABB_Intersect(const AABB& a, const AABB& b) {
    float minX = (a.lo.x > b.lo.x) ? a.lo.x : b.lo.x;
    float minY = (a.lo.y > b.lo.y) ? a.lo.y : b.lo.y;
    float minZ = (a.lo.z > b.lo.z) ? a.lo.z : b.lo.z;
    float maxX = (a.hi.x < b.hi.x) ? a.hi.x : b.hi.x;
    float maxY = (a.hi.y < b.hi.y) ? a.hi.y : b.hi.y;
    float maxZ = (a.hi.z < b.hi.z) ? a.hi.z : b.hi.z;
    return minX <= maxX && minY <= maxY && minZ <= maxZ;
}
