// FUNCTION: 00b837e0
// FLAGS: /O1 /Gy /GS-
struct Obj {
    int Query(void* a);
    void Replace(void* b);
    int QueryAndReplace(void* a, void* b);
};
int Obj::QueryAndReplace(void* a, void* b) {
    if (!Query(a)) return 0;
    Replace(b);
    return 1;
}
