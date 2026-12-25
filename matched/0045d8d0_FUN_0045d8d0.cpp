// STATUS: MATCH (gen_clusters: G26)
// DOES: [Containers] Copies a range of 8-byte entries to another place with a function for each entry (copies a pair of shared texts into another one).
// std::copy-style loop with an out-of-line user operator= (element 0x8 bytes): returns dest.
struct T { int d[2]; T& operator=(const T& o); };

// FUNCTION: 0045d8d0
T* Copy_0045d8d0(T* first, T* last, T* dest) { for (; first != last; ++dest, ++first) *dest = *first; return dest; }
