// STATUS: MATCH (gen_clusters: G25)
// copy_backward of 0x38-byte elements with an out-of-line operator= (returns the new dest).
struct T { char d[0x38]; T& operator=(const T& o); };

// FUNCTION: 00924200
T* CopyBack_00924200(T* first, T* last, T* dest) { while (first != last) *--dest = *--last; return dest; }
