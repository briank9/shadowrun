// STATUS: 73.3% ecx vs edx and store order for lo/hi before tail jmp
struct Range { int lo; int hi; };
void Target(int a, int b, int lo, int hi);
// FUNCTION: 00553fe0
void Wrap(int a, int b, Range* r, int n) {
    int hi = n;
    int lo = r->lo;
    if (hi < 0) hi = r->hi;
    Target(a, b, lo, hi);
}
