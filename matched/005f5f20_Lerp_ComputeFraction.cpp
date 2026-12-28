// STATUS: MATCH
// FUNCTION: 005f5f20
// FLAGS: /O2 /Gy /EHsc
// DOES: [AI] Returns where the present value lies between its lower and its upper limit, from 0 to 1.
// NAME: gaia::AIEmotion::GetHealthShare
struct Lerp {
    unsigned char pad[0x138];
    float cur;
    float end;
    float start;
    float Compute();
};
float Lerp::Compute() {
    float s = start;
    return (cur - s) / (end - s);
}
