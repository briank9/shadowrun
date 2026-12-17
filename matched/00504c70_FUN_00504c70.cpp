// STATUS: MATCH
// FLAGS: /O2 /Gy
struct V504 { char pad_0[4]; int begin; char pad_8[4]; int end; int Cnt(); };
// FUNCTION: 00504c70
int V504::Cnt() { if (begin == 0) return begin; return (end - begin) / 12; }
