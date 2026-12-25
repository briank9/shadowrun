// STATUS: MATCH
// DOES: [Text] Starts to build a shared wide text with room for the given number of characters.
// FUNCTION: 004c9340
struct S4 {
    wchar_t* name;
    int id;
    unsigned char flag;
    void Init(int a);
    void Set(int a);
};
void S4::Set(int a) {
    Init(a);
    name[0] = 0;
    id = a;
    flag = 1;
}
