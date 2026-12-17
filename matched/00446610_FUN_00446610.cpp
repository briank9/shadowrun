// STATUS: MATCH (gen_clusters: G26)
// std::copy-style loop with an out-of-line user operator= (element 0x2c bytes): returns dest.
struct T { int d[11]; T& operator=(const T& o); };

// FUNCTION: 00446610
T* Copy_00446610(T* first, T* last, T* dest) { for (; first != last; ++dest, ++first) *dest = *first; return dest; }
