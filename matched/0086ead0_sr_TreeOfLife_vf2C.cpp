// STATUS: MATCH
// FUNCTION: 0086ead0
struct Gust {
    void vf2C(int p);
};
struct ListOwner {
    void EraseNodeByOwner(int p, int zero);
};
struct TreeOfLife : Gust {
    void vf2C(int p);
};
void TreeOfLife::vf2C(int p) {
    Gust::vf2C(p);
    ((ListOwner*)this)->EraseNodeByOwner(p, 0);
}
