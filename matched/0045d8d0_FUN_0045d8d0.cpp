// STATUS: MATCH (gen_clusters: G26)
// std::copy-style loop with an out-of-line user operator= (element 0x8 bytes): returns dest.
struct T { int d[2]; T& operator=(const T& o); };

// FUNCTION: 0045d8d0
T* Copy_0045d8d0(T* first, T* last, T* dest) { for (; first != last; ++dest, ++first) *dest = *first; return dest; }
