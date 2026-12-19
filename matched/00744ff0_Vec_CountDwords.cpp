// FUNCTION: 00744ff0
struct Obj {
    unsigned char pad[0x94];
    int* first;
    int* last;
    int Count();
};
int Obj::Count() {
    if (!first) return 0;
    return (int)(last - first);
}
