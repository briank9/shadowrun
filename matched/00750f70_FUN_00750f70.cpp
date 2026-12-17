// STATUS: MATCH
// FUNCTION: 00750f70
struct Q {
    int v[4];
    void Helper();
    Q* Fn(bool b);
};
Q* Q::Fn(bool b) {
    if (b) {
        Helper();
    } else {
        v[0] = 0;
        v[1] = 0;
        v[2] = 0;
        v[3] = 0;
    }
    return this;
}
