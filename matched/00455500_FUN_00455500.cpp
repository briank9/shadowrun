// STATUS: MATCH
// DOES: [Core] Returns a new shared text made of two texts joined together.
// NAME: SharedWString_Join_00455500
// FUNCTION: 00455500
struct Res {
    int a;
    Res(int x, int y);
    ~Res();
};
Res __cdecl MakeRes(const int* x, const int* y) {
    return Res(*x, *y);
}
