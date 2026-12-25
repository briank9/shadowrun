// STATUS: MATCH
// DOES: [Core] Exchanges two records of 12 bytes.
struct Swp3Node {
    int f0;
    int f4;
    int f8;
    int fc;
};

// FUNCTION: 008bbf30
static __forceinline void SwapI(int& a, int& b){ int t=a; a=b; b=t; }
void Swp3Node_Swap(Swp3Node* p, Swp3Node* q) {
    SwapI(p->f4, q->f4);
    SwapI(p->f8, q->f8);
    SwapI(p->fc, q->fc);
}
