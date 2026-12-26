// STATUS: MATCH
// DOES: [Physics] Adds a place of the Mopp code to the list of those to change.
// NAME: hkRemoveTerminalsMoppModifier_addTerminalRemoveInfo
inline void* operator new(unsigned, void* p) { return p; }
// hkArray<T*>::pushBack(e) on a member array at +0x18: grow via hkArrayUtil::_reserveMore when full.
struct hkArrayUtil { static void __cdecl _reserveMore(void* array, int sizeElem); };
struct T { unsigned a : 8; unsigned b : 24; void set(unsigned e) { a = 0; b = e; } };
struct hkArray {
    T* m_data;
    int m_size;
    int m_capacityAndFlags;
    int getCapacity() const { return m_capacityAndFlags & 0x3fffffff; }
    void pushBack(unsigned e) { if (m_size == getCapacity()) hkArrayUtil::_reserveMore(this, sizeof(T)); T* p = &m_data[m_size++]; p->set(e); }
};
struct X { char pad_0[0x4]; hkArray arr; void Add(int e); };
// FUNCTION: 00a5b920
void X::Add(int e) { arr.pushBack(e); }
