// STATUS: MATCH (gen_clusters: G25)
// DOES: [Containers] Copies a range of 52-byte entries backwards, last to first, with a function for each entry (calls Record_AssignWithRefcountedStr).
// copy_backward of 0x34-byte elements with an out-of-line operator= (returns the new dest).
struct T { char d[0x34]; T& operator=(const T& o); };

// FUNCTION: 008a5180
T* CopyBack_008a5180(T* first, T* last, T* dest) { while (first != last) *--dest = *--last; return dest; }
