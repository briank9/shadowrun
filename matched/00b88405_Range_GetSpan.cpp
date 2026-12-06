// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// FUNCTION: 00b88405
struct Range {
    float lo;
    float pad_4;
    float hi;
    float GetSpan();
};

float Range::GetSpan()
{
    float d = hi - lo;
    return d;
}
