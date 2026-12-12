// STATUS: MATCH
struct Info { char pad0[9]; char a; char b; char c; char pad1[0x60]; int limit; };
struct Timer {
    Info* info;
    int cur;
    void* Serialize(int a);
    void Len(void* p, int n);
    void* GetTimestampIfFlagged(int a, int n);
};
// FUNCTION: 0047ae80
void* Timer::GetTimestampIfFlagged(int a, int n) {
    void* r = 0;
    Info* i = info;
    if ((i->a != 0 || i->b != 0 || i->c != 0) && cur >= i->limit) {
        r = Serialize(a);
        if (r != 0) Len(r, n);
    }
    return r;
}