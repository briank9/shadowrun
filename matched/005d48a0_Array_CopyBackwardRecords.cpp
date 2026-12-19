// STATUS: 0.0% initial candidate
// FLAGS: /O2 /Gy
struct Rec16 {
    float a, b, c;
    int d;
};
// FUNCTION: 005d48a0
extern "C" void __cdecl Array_CopyBackwardRecords(const Rec16* first, const Rec16* last, Rec16* dst) {
    while (first != last) {
        *--dst = *--last;
    }
}
