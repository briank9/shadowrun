// STATUS: MATCH
// FUNCTION: 0079df70
struct E20 {
    float a;
    float b;
    float c;
    float d;
    int e;
};

void Struct_AssignRange20(E20* p, E20* end, const E20* src)
{
    for (; p != end; p = p + 1) {
        p->a = src->a;
        p->b = src->b;
        p->c = src->c;
        p->d = src->d;
        p->e = src->e;
    }
}
