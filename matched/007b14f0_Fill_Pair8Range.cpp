// FUNCTION: 007b14f0
// FLAGS: /O2 /Gy /EHsc
struct Elem10 {
    double a;
    float b;
    int pad;
};
struct Src {
    double a;
    float b;
};
void __cdecl FillPair8(Elem10* first, Elem10* last, const Src* val) {
    for (; first != last; ++first) {
        first->a = val->a;
        first->b = val->b;
    }
}
