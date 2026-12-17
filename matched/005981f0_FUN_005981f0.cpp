// STATUS: MATCH (gen_clusters: G25)
// copy_backward of 0x24-byte elements with an out-of-line operator= (returns the new dest).
struct T { char d[0x24]; T& operator=(const T& o); };

// FUNCTION: 005981f0
T* CopyBack_005981f0(T* first, T* last, T* dest) { while (first != last) *--dest = *--last; return dest; }
