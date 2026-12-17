// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
struct Elem {
    int key;
    unsigned int flags;
    int extra;
};
struct Iter { Elem* item; };
struct Vec {
    unsigned int reserved;
    Elem* first;
    Elem* last;
    Iter Find(int key, unsigned int flag);
};
// FUNCTION: 009b4300
Iter Vec::Find(int key, unsigned int flag) {
    Elem* p = first;
    while (p != last) {
        if (p->key == key && ((p->flags ^ flag) & 1) == 0) {
            break;
        }
        ++p;
    }
    Iter it;
    it.item = p;
    return it;
}
