// STATUS: MATCH
// DOES: [Containers] Moves an entry of 8 bytes down in a heap while a child comes before it.
// std::_Adjust_heap for an 8-byte element with a function-pointer predicate (VS2005 STL shape)
struct Pair { int a; int b; };
typedef bool (*Pred)(const Pair&, const Pair&);

void Push_heap(Pair* first, int hole, int top, Pair val, Pred pred);

// FUNCTION: 006f6550
void Adjust_heap(Pair* first, int hole, int bottom, Pair val, Pred pred)
{
    int top = hole;
    int idx = 2 * hole + 2;
    for (; idx < bottom; idx = 2 * idx + 2) {
        if (pred(*(first + idx), *(first + (idx - 1))))
            --idx;
        *(first + hole) = *(first + idx), hole = idx;
    }
    if (idx == bottom) {
        *(first + hole) = *(first + (bottom - 1));
        hole = bottom - 1;
    }
    Push_heap(first, hole, top, val, pred);
}
