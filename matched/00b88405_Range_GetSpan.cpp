// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [Math] Returns the distance between the two ends of a range.
// NAME: XuiRange_GetSpan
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
