// STATUS: MATCH
// DOES: [Bots] Step of heap sorting: moves a 16-byte entry to its place in the heap of the wishes of a bot, sorted with the heaviest weight first.
// NAME: LoadOutEntry16_AdjustHeap
// std::_Adjust_heap for a 16-byte element keyed by a float (VS2005 STL shape)
struct Elem {
    float key;
    int a;
    int b;
    int c;
};
inline bool operator<(const Elem& l, const Elem& r) { return l.key > r.key; }

void Push_heap(Elem* first, int hole, int top, Elem val);

// FUNCTION: 008a1290
void Adjust_heap(Elem* first, int hole, int bottom, Elem val)
{
    int top = hole;
    int idx = 2 * hole + 2;
    for (; idx < bottom; idx = 2 * idx + 2) {
        if (*(first + idx) < *(first + (idx - 1)))
            --idx;
        *(first + hole) = *(first + idx), hole = idx;
    }
    if (idx == bottom) {
        *(first + hole) = *(first + (bottom - 1));
        hole = bottom - 1;
    }
    Push_heap(first, hole, top, val);
}
