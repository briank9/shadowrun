// STATUS: MATCH
// DOES: [Core] back_insert_iterator style assignment: pushes the value to the vector it points to and returns itself.
// FLAGS: /O2 /Gy
// FUNCTION: 00456030
#include <new>
struct Vec { int* m_first; int* m_last; int* m_end; __forceinline void push_back(const int& v) { if (m_last < m_end) { *m_last = v; ++m_last; } else { new (m_last) int(v); ++m_last; m_end = m_last; } } };
struct Obj { int pad[4]; Vec* m_vec; Obj& operator=(const int& v); };
Obj& Obj::operator=(const int& v) { if (m_vec->m_last < m_vec->m_end) { *m_vec->m_last = v; m_vec->m_last++; } else { new (m_vec->m_last) int(v); m_vec->m_last++; m_vec->m_end = m_vec->m_last; } return *this; }
