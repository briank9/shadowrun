// STATUS: MATCH (gen_clusters: G25)
// copy_backward of 0x10-byte elements with an out-of-line operator= (returns the new dest).
struct T { char d[0x10]; T& operator=(const T& o); };

// FUNCTION: 004823e0
T* CopyBack_004823e0(T* first, T* last, T* dest) { while (first != last) *--dest = *--last; return dest; }
