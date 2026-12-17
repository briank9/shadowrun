// STATUS: 74.4% (16-byte {double,int} copy loop; original keeps src in ecx and dst in eax, ours swaps them)
struct DblIntElem {
    double d;
    int i;
};

// FUNCTION: 008bae00
void CopyDblIntRange(const DblIntElem* first, const DblIntElem* last, DblIntElem* dst)
{
    DblIntElem* d = dst;
    if (first != last) do {
        d->d = first->d;
        d->i = first->i;
        ++first;
        ++d;
    } while (first != last);
}
