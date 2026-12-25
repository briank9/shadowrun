// STATUS: MATCH
// DOES: [Menus] Takes the best player record (0x150 bytes) from a heap and puts it at the end, as one step of the sort of the statistics.
// FLAGS: /O2 /Gy /EHsc
// FILLER: J_ (x ? x : x) makes no code; it keeps the second last - 1 as its own lea.
// FUNCTION: 004442f0
template<class T> __forceinline T J_(T x) { return x ? x : x; }
struct T { char d[0x150]; T(const T& o); ~T(); };
void __cdecl Pop(T* first, T* last, T* dest, T val, int pred, int* z);
void FUN_004442f0(T* first, T* last, int pred) { if (last - first > 1) Pop(first, last - 1, last - 1, T(*(J_(last) - 1)), pred, 0); } // FILLER: see the header
