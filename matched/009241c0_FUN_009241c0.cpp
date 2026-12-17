// STATUS: MATCH (gen_clusters: G25)
// copy_backward of 0x30-byte elements with an out-of-line operator= (returns the new dest).
struct T { char d[0x30]; T& operator=(const T& o); };

// FUNCTION: 009241c0
T* CopyBack_009241c0(T* first, T* last, T* dest) { while (first != last) *--dest = *--last; return dest; }
