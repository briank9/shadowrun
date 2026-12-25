// STATUS: MATCH
// DOES: [Containers] Fills a range of 16-byte entries with copies of one value.
// FUNCTION: 005adef0
struct Rec16 { float a, b, c; unsigned d; };
void Array_FillRecords16(Rec16* first, Rec16* last, Rec16* src)
{
    if (first != last) {
        Rec16* d = first;
        Rec16* next;
        do {
            d->a = src->a;
            d->b = src->b;
            d->c = src->c;
            d->d = src->d;
            next = d + 1;
            d = next;
        } while (d != last);
    }
}
