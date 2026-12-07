// STATUS: MATCH
struct Elem12 {
    int a;
    int b;
    int c;
};

// FUNCTION: 008385f0
void Array_FillRange12(Elem12* first, Elem12* last, Elem12* src)
{
    for (; first != last; ++first) {
        *first = *src;
    }
}
