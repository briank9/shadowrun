// STATUS: MATCH (gen_clusters: G25)
// copy_backward of 0x20-byte elements with an out-of-line operator= (returns the new dest).
struct T { char d[0x20]; T& operator=(const T& o); };

// FUNCTION: 005d1d00
T* CopyBack_005d1d00(T* first, T* last, T* dest) { while (first != last) *--dest = *--last; return dest; }
