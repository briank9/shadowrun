// STATUS: MATCH
// FUNCTION: 0053adb0

struct Sub {
    int f0;
    int id;
};
struct Obj {
    char pad[0x40];
    Sub* a;
    Sub* b;
    int Get();
};
int Obj::Get() {
    Sub* p = b ? b : a;
    return p->id;
}
