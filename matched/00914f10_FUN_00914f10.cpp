// STATUS: MATCH (gen_clusters: G25)
// DOES: [Containers] Copies a range of 68-byte entries backwards, last to first, with a function for each entry.
// copy_backward of 0x44-byte elements with an out-of-line operator= (returns the new dest).
struct T { char d[0x44]; T& operator=(const T& o); };

// FUNCTION: 00914f10
T* CopyBack_00914f10(T* first, T* last, T* dest) { while (first != last) *--dest = *--last; return dest; }
