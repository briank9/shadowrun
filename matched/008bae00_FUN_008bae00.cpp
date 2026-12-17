// STATUS: MATCH (returns the dst end pointer)
struct DblIntElem {
    double d;
    int i;
};

// FUNCTION: 008bae00
DblIntElem* CopyDblIntRange(const DblIntElem* first, const DblIntElem* last, DblIntElem* dst)
{
    DblIntElem* d = dst;
    if (first != last) do {
        d->d = first->d;
        d->i = first->i;
        ++first;
        ++d;
    } while (first != last);
    return d;
}
