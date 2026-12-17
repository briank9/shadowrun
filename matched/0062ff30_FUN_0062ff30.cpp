// FUNCTION: 0062ff30
struct S62ff30 {
    unsigned char F(char** p);
};
unsigned char S62ff30::F(char** p) {
    return (*p)[(int)this + 1];
}
