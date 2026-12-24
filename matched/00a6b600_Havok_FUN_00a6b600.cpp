// STATUS: MATCH
// FLAGS: /O2 /Gy
// NAME: Havok_FUN_00a6b600
// DOES: [Core] Removes an object from a list and releases the reference held on it.
struct Item { virtual ~Item(); unsigned short m_mem; short m_ref;
    __forceinline void removeReference() const { if (m_mem != 0) { --const_cast<Item*>(this)->m_ref; if (m_ref == 0) delete this; } }
    void operator delete(void* p); };
struct Arr { Item** m_data; int m_size; int m_cap;
    __forceinline int indexOf(Item* t) const { for (int i = 0; i < m_size; ++i) if (m_data[i] == t) return i; return -1; }
    __forceinline void removeAt(int i) { m_size--; m_data[i] = m_data[m_size]; } };
struct Owner { char pad[0x30]; Arr m_list; void Remove(Item* it); };
// FUNCTION: 00a6b600
void Owner::Remove(Item* it) {
    int i = m_list.indexOf(it);
    m_list.removeAt(i);
    it->removeReference();
}
