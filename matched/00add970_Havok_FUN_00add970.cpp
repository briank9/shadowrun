// STATUS: MATCH
// DOES: [Physics] Copies an order and adds the island it belongs to; nothing is left in the queue.
// NAME: hkIntegrateJob_popIsland_00add970
struct Tbl_add970 { int* p; };
struct Big_add970 {
    int d[32];
    int Fn(Tbl_add970* t, Big_add970* out);
};

// FUNCTION: 00add970
int Big_add970::Fn(Tbl_add970* t, Big_add970* out) {
    *out = *this;
    unsigned short idx = ((unsigned short*)this)[1];
    out->d[1] = t->p[idx];
    return 0;
}
