// STATUS: MATCH
// DOES: [Math] Calculates a point of a smooth curve between two values with their slopes (cubic Hermite curve).
struct Curve {
    float p[4];
    float Eval(float t) const;
};

// FUNCTION: 004b4a40
float Curve::Eval(float t) const
{
    float t2 = t * t;
    float t3 = t2 * t;
    float h01 = 3.0 * t2 - 2.0 * t3;
    float h00 = 2.0 * t3 - 3.0 * t2 + 1.0;
    float h10 = t3 - 2.0f * t2 + t;
    float h11 = t3 - t2;
    return h11 * p[2] + (h10 * p[1] + (h00 * p[0] + h01 * p[3]));
}
