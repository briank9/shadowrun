// STATUS: MATCH (gen_clusters: G25)
// DOES: [Containers] Copies a range of 48-byte entries backwards, last to first, with a function for each entry (makes a list entry of the buy screen equal to another one).
// copy_backward of 0x30-byte elements with an out-of-line operator= (returns the new dest).
struct T { char d[0x30]; T& operator=(const T& o); };

// FUNCTION: 009241c0
T* CopyBack_009241c0(T* first, T* last, T* dest) { while (first != last) *--dest = *--last; return dest; }
