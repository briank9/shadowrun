// STATUS: MATCH (returns this (mov eax,ecx up front))
// FLAGS: /O1 /Gy
// DOES: [UI] Constructor of the data of a list item: everything zero, both sizes empty.
// NAME: XuiListItem_ctorDefaults
// FUNCTION: 00b76e8f
struct Vec3 { float x, y, z; };
struct Z8 {
    char p0[4];
    int a;
    int b;
    Vec3 v1;
    Vec3 v2;
    Z8* Clear();
};
Z8* Z8::Clear()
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
    return this;
}
