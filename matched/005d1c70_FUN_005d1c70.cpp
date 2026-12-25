// STATUS: MATCH (gen_clusters: G26)
// DOES: [Containers] Copies a range of 32-byte entries to another place with a function for each entry (calls CopyFrom_8Dwords).
// std::copy-style loop with an out-of-line user operator= (element 0x20 bytes): returns dest.
struct T { int d[8]; T& operator=(const T& o); };

// FUNCTION: 005d1c70
T* Copy_005d1c70(T* first, T* last, T* dest) { for (; first != last; ++dest, ++first) *dest = *first; return dest; }
