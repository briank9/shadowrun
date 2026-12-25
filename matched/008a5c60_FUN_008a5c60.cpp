// STATUS: MATCH (gen_clusters: G26)
// DOES: [Containers] Copies a range of 52-byte entries to another place with a function for each entry (calls Record_AssignWithRefcountedStr).
// std::copy-style loop with an out-of-line user operator= (element 0x34 bytes): returns dest.
struct T { int d[13]; T& operator=(const T& o); };

// FUNCTION: 008a5c60
T* Copy_008a5c60(T* first, T* last, T* dest) { for (; first != last; ++dest, ++first) *dest = *first; return dest; }
