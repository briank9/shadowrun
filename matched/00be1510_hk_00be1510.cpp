// STATUS: MATCH
// FUNCTION: 00be1510
struct Elem {
    char data[144];
};
struct Container {
    char pad[0x20];
    Elem elems[1];
};
Elem* __cdecl getElem(Container* c, int i) {
    return &c->elems[i];
}
