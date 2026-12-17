// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
struct Elem { int a, b, c; };
struct Iter { Elem* item; };
struct Vec {
    unsigned int reserved;
    Elem* first;
    Elem* last;
    Iter Find(int a, int b);
};
// FUNCTION: 0099d340
Iter Vec::Find(int a, int b) {
    Elem* p = first;
    while (p != last) {
        if (p->a == a && p->b == b) {
            break;
        }
        ++p;
    }
    Iter it;
    it.item = p;
    return it;
}
