// STATUS: MATCH (gen_clusters: F14)
// static initializer copying three globals into three others.
extern int g_src0, g_src1, g_src2, g_dst0, g_dst1, g_dst2;

// FUNCTION: 00ebad50
void StaticInit_00ebad50() { g_dst0 = g_src0; g_dst1 = g_src1; g_dst2 = g_src2; }
