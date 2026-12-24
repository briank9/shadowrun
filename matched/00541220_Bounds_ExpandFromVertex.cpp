// STATUS: MATCH (built with tools/match/ltcg.py: the original is LTCG; ProjectPoint is defined here (noinline, never touches edx) so mn stays in edx across the call)
// DOES: [Camera] Works out the area of the screen for a single point of the world.
// NAME: Elemental::Camera::ProjectPointBounds
struct Vec3 { float x, y, z; };

struct Camera {
    char pad[0xa0];
    float m[8];
    bool ProjectPoint(int idx, Vec3* out);
    int ExpandFromVertex(int idx, Vec3* mn, Vec3* mx);
};

__declspec(noinline) bool Camera::ProjectPoint(int idx, Vec3* out)
{
    float w = m[0] * out->x + m[1];
    if (w < m[2]) return false;
    out->x = w; out->y = m[3]; out->z = m[4];
    return true;
}

// FUNCTION: 00541220
int Camera::ExpandFromVertex(int idx, Vec3* mn, Vec3* mx)
{
    Vec3 v;
    mn->x = 3.402823466e+38F;
    mn->y = 3.402823466e+38F;
    mn->z = 3.402823466e+38F;
    mx->x = -3.402823466e+38F;
    mx->y = -3.402823466e+38F;
    mx->z = -3.402823466e+38F;
    if (ProjectPoint(idx, &v)) {
    if (v.x < mn->x) mn->x = v.x;
    if (v.y < mn->y) mn->y = v.y;
    if (v.z < mn->z) mn->z = v.z;
    if (v.x > mx->x) mx->x = v.x;
    if (v.y > mx->y) mx->y = v.y;
    if (v.z > mx->z) mx->z = v.z;
        return 1;
    }
    return 0;
}
