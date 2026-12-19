// FUNCTION: 00455500
struct Res {
    int a;
    Res(int x, int y);
    ~Res();
};
Res __cdecl MakeRes(const int* x, const int* y) {
    return Res(*x, *y);
}
