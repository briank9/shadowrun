// STATUS: MATCH
// FLAGS: /O2 /Gy
struct __declspec(align(16)) Vec {
    float x, y, z, w;
};
struct Pair {
    Vec first, second;
    void DoubleDifference(const Vec&, const Pair&);
};

// FUNCTION: 00ae9860
void Pair::DoubleDifference(const Vec& v, const Pair& other)
{
    Vec delta;
    delta.x = v.x - other.second.x;
    delta.y = v.y - other.second.y;
    delta.z = v.z - other.second.z;
    delta.x += delta.x;
    delta.y += delta.y;
    delta.z += delta.z;
    second.x = delta.x;
    second.y = delta.y;
    second.z = delta.z;
    second.w = v.w + v.w;
}
