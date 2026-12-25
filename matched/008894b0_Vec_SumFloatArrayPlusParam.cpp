// STATUS: MATCH
// DOES: [Core] Adds up all floats of an array and a start value.
struct FloatVec {
    float* data;
    int count;
    float Sum(float acc) const;
};

// FUNCTION: 008894b0
float FloatVec::Sum(float acc) const
{
    float r = acc;
    for (int i = 0; i < count; i++)
        r += data[i];
    return r;
}
