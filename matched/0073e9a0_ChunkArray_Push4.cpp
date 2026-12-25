// STATUS: MATCH
// DOES: [Containers] Adds a 4-byte value to the end of a list that keeps its values in blocks of four.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#define _SECURE_SCL 0
#include <deque>

template<class T>
struct GameAlloc : std::allocator<T> {
    template<class U> struct rebind { typedef GameAlloc<U> other; };
    GameAlloc() {}
    template<class U> GameAlloc(const GameAlloc<U>&) {}
    static T* allocate(unsigned count, const void* hint = 0);
};

// FUNCTION: 0073e9a0
template void std::deque<int, GameAlloc<int> >::push_back(const int&);
