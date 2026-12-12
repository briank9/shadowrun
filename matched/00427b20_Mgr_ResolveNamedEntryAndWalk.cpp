// STATUS: MATCH
int __stdcall Find(int, int, int*);
struct Mgr {
    int pad;
    int h;
    int Walk(int h, int a, int* b);
    int Resolve(int a, int* b);
};
// FUNCTION: 00427b20
int Mgr::Resolve(int a, int* b)
{
    if (*b != 0) return 0;
    if (Find(h, a, b) == 0) return 0;
    return Walk(h, a, b);
}

