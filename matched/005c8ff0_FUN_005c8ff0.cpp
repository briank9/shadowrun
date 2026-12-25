// STATUS: MATCH (gen_clusters: H29)
// DOES: [Containers] Fills a number of 8-byte entries, one after another, with copies of one value.
// fill_n of doubles `for (; 0 < n; --n, ++q) *q = v;` with the pointer copied to a local first (loads it before the
// count test).
// FUNCTION: 005c8ff0
void F_005c8ff0(double* p, unsigned n, const double& v) { double* q = p; for (; 0 < n; --n, ++q) *q = v; }
