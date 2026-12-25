// STATUS: MATCH (gen_clusters: G25)
// DOES: [Containers] Copies a range of 8-byte entries backwards, last to first, with a function for each entry (copies a pair of shared texts into another one).
// copy_backward of 0x8-byte elements with an out-of-line operator= (returns the new dest).
struct T { char d[0x8]; T& operator=(const T& o); };

// FUNCTION: 0045d640
T* CopyBack_0045d640(T* first, T* last, T* dest) { while (first != last) *--dest = *--last; return dest; }
