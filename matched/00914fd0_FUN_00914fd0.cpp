// STATUS: MATCH (gen_clusters: G26)
// DOES: [Containers] Copies a range of 68-byte entries to another place with a function for each entry.
// std::copy-style loop with an out-of-line user operator= (element 0x44 bytes): returns dest.
struct T { int d[17]; T& operator=(const T& o); };

// FUNCTION: 00914fd0
T* Copy_00914fd0(T* first, T* last, T* dest) { for (; first != last; ++dest, ++first) *dest = *first; return dest; }
