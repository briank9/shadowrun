// STATUS: MATCH
// DOES: [Bots] Step of heap sorting: takes the first 32-byte entry out of the heap of the wishes of a bot, sorted with the heaviest weight first.
// NAME: LoadOutEntry32_PopHeap
struct A {
    float a; int b; int c;
    A(const A& o) : a(o.a), b(o.b), c(o.c) {}
    A& operator=(const A& o) { a = o.a; b = o.b; c = o.c; return *this; }
};
struct B {
    int d; int e; float f; int g;
    B(const B& o) : d(o.d), e(o.e), f(o.f), g(o.g) {}
    B& operator=(const B& o) { d = o.d; e = o.e; f = o.f; g = o.g; return *this; }
};
struct Entry {
    A x;
    int pad;
    B y;
    Entry(const Entry& o) : x(o.x), y(o.y) {}
    Entry& operator=(const Entry& o) { x = o.x; y = o.y; return *this; }
};

void Heap_SiftDown32ByteEntries(Entry* first, int hole, int bottom, Entry val);

// FUNCTION: 008a1350
void Array_CopyHeaderThenHeapInit(Entry* first, Entry* last, Entry* dest, Entry val)
{
    *dest = *first;
    Heap_SiftDown32ByteEntries(first, 0, (int)(last - first), val);
}
