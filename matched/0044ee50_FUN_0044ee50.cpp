// STATUS: MATCH (gen_clusters: G26)
// DOES: [Containers] Copies a range of 336-byte entries to another place with a function for each entry (copies a 336-byte player statistics record into another one).
// std::copy-style loop with an out-of-line user operator= (element 0x150 bytes): returns dest.
struct T { int d[84]; T& operator=(const T& o); };

// FUNCTION: 0044ee50
T* Copy_0044ee50(T* first, T* last, T* dest) { for (; first != last; ++dest, ++first) *dest = *first; return dest; }
