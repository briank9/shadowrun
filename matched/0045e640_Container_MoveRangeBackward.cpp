// STATUS: MATCH
// DOES: [Containers] Copies a range of 24-byte entries backwards, last to first, to a place that ends at the given address, and returns the start of the copy; used by CreditsSections_MoveBackward.
struct D { int x[4]; void Assign(const D* o); };
struct R { int a, b; D d; };
// FUNCTION: 0045e640
R* Container_MoveRangeBackward(R* first, R* last, R* dend)
{
    while (first != last) {
        --last; --dend;
        dend->a = last->a;
        dend->b = last->b;
        dend->d.Assign(&last->d);
    }
    return dend;
}

