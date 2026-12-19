// FUNCTION: 00b4be30
// FLAGS: /O2 /Gy /EHsc
struct Pair { int a; int b; };
struct Vec {
    Pair* data;
    int size;
    int cap;
    void PushBack(int a, int b);
};
void __cdecl Grow(Vec* v, int elemSize);
void Vec::PushBack(int a, int b) {
    Pair p;
    p.a = a;
    p.b = b;
    if (size == (cap & 0x3fffffff)) {
        Grow(this, 8);
    }
    data[size] = p;
    size++;
}
