// FUNCTION: 005f5f20
// FLAGS: /O2 /Gy /EHsc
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
