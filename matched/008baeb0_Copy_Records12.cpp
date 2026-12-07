// STATUS: 62.8% a and c swapped between ecx/eax (original keeps source in ecx, dest in eax); pointer-loop variants tried, still differ
struct Rec12 {
    double d;
    int i;
    int pad_0;
};

// FUNCTION: 008baeb0
void Copy_Records12(Rec12* a, Rec12* b, Rec12* c)
{
    for (; a != b; a = a + 1) {
        if (c != 0) {
            c->d = a->d;
            c->i = a->i;
        }
        c = c + 1;
    }
}
