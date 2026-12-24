// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Data] std::pop_heap for a 0x150-byte element with a compare function.
// FILLER: J_(x) = x ? x : x is a no-code knob; it stops cl from computing last - 1 only once.
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
template<class T> __forceinline T J_(T x) { return x ? x : x; }
struct Big { char data[0x150]; Big(const Big& o); ~Big(); };
typedef bool (*Pred)(const Big&, const Big&);
struct It { Big* p; It() {} It(Big* q) : p(q) {}  Big& operator*() const { return *p; } It& operator-=(int n) { p -= n; return *this; } It operator-(int n) const { It t = *this; t -= n; return t; } It& operator--() { --p; return *this; } };
void Pop_heap3(Big* first, Big* last, Big* dest, Big val, Pred pred, int* d);
inline void Pop0(Big* first, Big* last, Pred pred) { Pop_heap3(first, last - 1, last - 1, *(last - 1), pred, 0); }
// FUNCTION: 00443fa0
void Pop_heap(Big* first, Big* last, Pred pred) { Pop_heap3(first, last - 1, last - 1, *(J_(last) - 1), pred, 0); } // FILLER: see the header
