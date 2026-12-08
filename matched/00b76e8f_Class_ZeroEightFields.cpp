// STATUS: 30.0% original keeps this in eax (mov eax,ecx) and reloads zeros for the second Vec3 copy; ours uses ecx directly
// FLAGS: /O1 /Gy
// FUNCTION: 00b76e8f
struct Vec3 { float x, y, z; };
struct Z8 {
    char p0[4];
    int a;
    int b;
    Vec3 v1;
    Vec3 v2;
    void Clear();
};
void Z8::Clear()
{
    Vec3 z;
    z.x = 0.0f;
    z.y = 0.0f;
    z.z = 0.0f;
    a = 0;
    b = 0;
    v1 = z;
    z.x = 0.0f;
    z.y = 0.0f;
    z.z = 0.0f;
    v2 = z;
}
