// STATUS: MATCH
// DOES: [Containers] Copies a counted reference and gets the present value from the object it leads to.
struct Src85 { int* p; int q; };
struct Dst85 {
    int* p;
    int q;
    int r;
    Dst85* Assign(const Src85* s);
};
// FUNCTION: 0085e700
Dst85* Dst85::Assign(const Src85* s) {
    q = 0; r = 0; int* pp = s->p; p = pp; if (pp) { q = s->q; r = *(int*)((char*)pp + 8); } return this;
}
