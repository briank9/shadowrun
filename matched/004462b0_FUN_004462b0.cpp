// STATUS: MATCH (gen_clusters: G25)
// DOES: [Containers] Copies a range of 44-byte entries backwards, last to first, with a function for each entry (copies a 44-byte record with two shared texts into another one).
// copy_backward of 0x2c-byte elements with an out-of-line operator= (returns the new dest).
struct T { char d[0x2c]; T& operator=(const T& o); };

// FUNCTION: 004462b0
T* CopyBack_004462b0(T* first, T* last, T* dest) { while (first != last) *--dest = *--last; return dest; }
