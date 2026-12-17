// STATUS: MATCH (unsigned end-begin > 1)
// COMPILER: 1310
// FLAGS: /O2 /Gy
struct Vec {
    int f0;
    int* begin;
    int* end;
    int** EraseSwap(int** out, int** pos);
};
// FUNCTION: 009de350
int** Vec::EraseSwap(int** out, int** pos) {
    if ((unsigned int)(end - begin) > 1) {
        **pos = *(end - 1);
    }
    --end;
    *out = *pos;
    return out;
}
