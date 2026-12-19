// FUNCTION: 005c16d0
struct Obj {
    unsigned char pad[0x88];
    int* first;
    int* last;
    int Count();
};
int Obj::Count() {
    if (!first) return 0;
    return (int)(last - first);
}
