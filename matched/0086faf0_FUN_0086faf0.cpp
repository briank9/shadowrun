// STATUS: 13.7% partial: duplicated tail/store placement of the null-check branch not reproduced
// FUNCTION: 0086faf0 ?Init@R86faf0@@QAEXPBU1@HM@Z
struct R86faf0 {
    void* p;
    int n;
    float f;
    void Init(const R86faf0* s, int nn, float ff);
};
void R86faf0::Init(const R86faf0* s, int nn, float ff) {
    n = nn;
    p = 0;
    f = ff;
    if (s) { p = (void*)s->n; } else { p = 0; }
}
