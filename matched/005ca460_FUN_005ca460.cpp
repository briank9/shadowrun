// STATUS: MATCH (gen_clusters: H29)
// fill_n of doubles `for (; 0 < n; --n, ++q) *q = v;` with the pointer copied to a local first (loads it before the
// count test).
// FUNCTION: 005ca460
void F_005ca460(double* p, unsigned n, const double& v) { double* q = p; for (; 0 < n; --n, ++q) *q = v; }
