// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Works out the weights of the three corners of a triangle for the point nearest to a given one.
// NAME: hkCollideTriangleUtil_calcBarycentricCoordinates
struct __declspec(align(16)) Vec {
    float x, y, z, w;
    __forceinline void Sub(const Vec& a, const Vec& b) {
        x = a.x - b.x;
        y = a.y - b.y;
        z = a.z - b.z;
        w = a.w - b.w;
    }
    __forceinline float Dot(const Vec& v) const {
        return x * v.x + y * v.y + z * v.z;
    }
    __forceinline float LengthSq() const { return Dot(*this); }
};

// FUNCTION: 00af9b00
void Tri_ClosestPointBarycentric(const Vec& p, const Vec& a, const Vec& b,
                                 const Vec& c, Vec& weights) {
    Vec ab, cb;
    ab.Sub(a, b);
    cb.Sub(c, b);
    float aa = ab.LengthSq();
    float cc = cb.LengthSq();
    float ac = ab.Dot(cb);
    float product = aa * cc;
    float square = ac * ac;
    float determinant = product - square;
    if (determinant > 0.0f) {
        float inv = 1.0f / determinant;
        Vec bp;
        bp.Sub(b, p);
        float u = ab.Dot(bp);
        float v = cb.Dot(bp);
        float s = ac * v - cc * u;
        float t = ac * u - aa * v;
        weights.x = inv * s;
        weights.y = inv * (determinant - s - t);
        weights.z = inv * t;
        return;
    }

    Vec edge;
    edge.Sub(a, c);
    float length = edge.LengthSq();
    if (aa >= cc) {
        if (length >= aa) {
            weights.y = 0.0f;
            if (length > 0.0f) {
                Vec pc;
                pc.Sub(p, c);
                weights.x = pc.Dot(edge) / length;
                weights.z = 1.0f - weights.x;
            } else {
                weights.x = 0.0f;
                weights.z = 0.0f;
            }
        } else {
            Vec pb;
            pb.Sub(p, b);
            weights.x = pb.Dot(ab) / aa;
            weights.y = 1.0f - weights.x;
            weights.z = 0.0f;
        }
    } else {
        if (cc <= length) {
            Vec pc;
            pc.Sub(p, c);
            weights.x = pc.Dot(edge) / length;
            weights.y = 0.0f;
            weights.z = 1.0f - weights.x;
        } else {
            Vec pb;
            pb.Sub(p, b);
            weights.x = 0.0f;
            weights.z = pb.Dot(cb) / cc;
            weights.y = 1.0f - weights.z;
        }
    }
}
