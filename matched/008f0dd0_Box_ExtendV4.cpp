// STATUS: MATCH
// DOES: [Math] Makes a box larger, if needed, so that it holds a given point.
struct V4 { float x, y, z, w; };
struct Box {
    V4 mn, mx;
    void Extend(const V4& v);
};
// FUNCTION: 008f0dd0
void Box::Extend(const V4& v)
{
    mn.x = (mn.x < v.x) ? mn.x : v.x;
    mn.y = (mn.y < v.y) ? mn.y : v.y;
    mn.z = (mn.z < v.z) ? mn.z : v.z;
    mn.w = (mn.w < v.w) ? mn.w : v.w;
    mx.x = (mx.x > v.x) ? mx.x : v.x;
    mx.y = (mx.y > v.y) ? mx.y : v.y;
    mx.z = (mx.z > v.z) ? mx.z : v.z;
    mx.w = (mx.w > v.w) ? mx.w : v.w;
}
