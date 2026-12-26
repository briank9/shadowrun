// STATUS: MATCH
// FLAGS: /O2 /Oy /Gy
// DOES: [Physics] Copies the 20 numbers that hold the movement of a body during a step.
// NAME: SweptTransform_Assign
struct Vec20 {
    float v[20];
    Vec20& operator=(const Vec20& other);
};

// FUNCTION: 00aa3bc0
Vec20& Vec20::operator=(const Vec20& other)
{
    v[0] = other.v[0];
    v[1] = other.v[1];
    v[2] = other.v[2];
    v[3] = other.v[3];
    v[4] = other.v[4];
    v[5] = other.v[5];
    v[6] = other.v[6];
    v[7] = other.v[7];
    v[8] = other.v[8];
    v[9] = other.v[9];
    v[10] = other.v[10];
    v[11] = other.v[11];
    v[12] = other.v[12];
    v[13] = other.v[13];
    v[14] = other.v[14];
    v[15] = other.v[15];
    v[16] = other.v[16];
    v[17] = other.v[17];
    v[18] = other.v[18];
    v[19] = other.v[19];
    return *this;
}
