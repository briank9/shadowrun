// STATUS: MATCH (gen_clusters: G26)
// DOES: [Containers] Copies a range of 36-byte entries to another place with a function for each entry (copies an area of the path search).
// std::copy-style loop with an out-of-line user operator= (element 0x24 bytes): returns dest.
struct T { int d[9]; T& operator=(const T& o); };

// FUNCTION: 005bb330
T* Copy_005bb330(T* first, T* last, T* dest) { for (; first != last; ++dest, ++first) *dest = *first; return dest; }
