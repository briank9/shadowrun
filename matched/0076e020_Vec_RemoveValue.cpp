// STATUS: MATCH
// DOES: [Core] Removes a value from the vector at +0x48: find, then erase of that element.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// FUNCTION: 0076e020
#define _SECURE_SCL 0
#include <vector>
#include <algorithm>
struct E { int v; E(const E& o) : v(o.v) {} E& operator=(const E& o) { v = o.v; return *this; } bool operator==(const E& o) const { return v == o.v; } };
struct Owner { char pad[0x48]; std::vector<E> m_v; void Remove(E v); };
void Owner::Remove(E v) { std::vector<E>::iterator e = m_v.end(); for (std::vector<E>::iterator it = m_v.begin(); it != e; ++it) if (*it == v) { m_v.erase(it); return; } }
