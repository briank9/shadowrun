// STATUS: PARTIAL
// FLAGS: /O1 /Gy /EHsc /GS-
struct Obj {
    char pad[0x1d4];
    unsigned short count;
};
void fireWorld(Obj* a, void* c);
void fireEntity(Obj* a, void* c);
// FUNCTION: 00aca7a0
void dispatch(Obj* a, Obj* b, void* c) {
    fireWorld(a, c);
    if (b->count != 0) fireEntity(b, c);
    if (a->count != 0) fireEntity(a, c);
}
