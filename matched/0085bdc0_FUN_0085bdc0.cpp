// STATUS: MATCH
// DOES: [Math] Stores 1 divided by each of nine floats, with the three values of each row in another order.
struct Mat3 {
    float m[9];
    void SetInv(float a, float b, float c, float d, float e, float f, float g, float h, float i);
};

// FUNCTION: 0085bdc0
void Mat3::SetInv(float a, float b, float c, float d, float e, float f, float g, float h, float i)
{
    m[2] = 1.0 / a;
    m[0] = 1.0 / b;
    m[1] = 1.0 / c;
    m[5] = 1.0 / d;
    m[3] = 1.0 / e;
    m[4] = 1.0 / f;
    m[8] = 1.0 / g;
    m[6] = 1.0 / h;
    m[7] = 1.0 / i;
}
