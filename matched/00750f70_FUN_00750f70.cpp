// STATUS: MATCH
// DOES: [Core] Fills a 16-byte identifier: with a new one when the argument is true, else with zeros.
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
