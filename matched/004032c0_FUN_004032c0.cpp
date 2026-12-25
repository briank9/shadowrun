// STATUS: MATCH
// DOES: [Debug] Creates the log slot number 3 with the name "cheat".
// FUNCTION: 004032c0
extern const char g_unlisted_4189_str[];
struct X {
    void Init(int n, const char* s);
    X* Make();
};
X* X::Make() {
    Init(3, g_unlisted_4189_str);
    return this;
}
