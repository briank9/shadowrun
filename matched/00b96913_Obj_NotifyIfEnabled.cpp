// FUNCTION: 00b96913
// FLAGS: /O1 /Gy /GS-
extern int __stdcall IsEnabled(void* h);
struct Obj {
    void* h;
    unsigned char pad[0x68];
    int f6c;
    int f70;
    int f74;
    void Notify(int sum, int* arg, int count);
    void NotifyIfEnabled(int arg);
};
void Obj::NotifyIfEnabled(int arg) {
    if (IsEnabled(h)) {
        Notify(f74 + f6c, &arg, 1);
    }
}
