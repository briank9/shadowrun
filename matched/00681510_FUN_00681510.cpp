// STATUS: MATCH
struct Box {
    int v;
    bool Eq(int x);
};
// FUNCTION: 00681510
bool Box::Eq(int x) {
    return v == x;
}
