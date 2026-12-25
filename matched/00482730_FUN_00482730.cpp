// STATUS: MATCH (gen_clusters: G26)
// DOES: [Containers] Copies a range of 16-byte entries to another place with a function for each entry (copies an array of 4-byte values into another one).
// std::copy-style loop with an out-of-line user operator= (element 0x10 bytes): returns dest.
struct T { int d[4]; T& operator=(const T& o); };

// FUNCTION: 00482730
T* Copy_00482730(T* first, T* last, T* dest) { for (; first != last; ++dest, ++first) *dest = *first; return dest; }
