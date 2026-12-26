// STATUS: MATCH
// FUNCTION: 00ade8e0
// FLAGS: /O2 /Gy /EHs-c- /GS-
// DOES: [Physics] Constructor of the data of a contact constraint: a place for one point and its sizes.
struct Ref { virtual ~Ref(); unsigned short m_mem; unsigned short m_ref; __forceinline Ref() : m_ref(1) {} };
struct Data : Ref { int m_userData; __forceinline Data() : m_userData(0) {} };
struct Atom { char pad[0x10]; unsigned short m_type, m_size; int f[7]; __forceinline void init() { m_type = 0; m_size = 3; for (int i = 0; i < 7; i++) f[i] = 0; } static Atom* __cdecl alloc(int n); unsigned short size2() const { return *(unsigned short*)((char*)this + 2); } };
struct Arr { void* m_data; int m_size; int m_cap; char m_st[0xc]; __forceinline Arr() : m_data(m_st), m_size(0), m_cap(0x80000008) {} };
struct Simple : Data { Arr m_arr; void* m_owner; Atom* m_atom; unsigned m_atomSize; virtual ~Simple(); Simple(void* o); };
Simple::Simple(void* o) : m_owner(o) { m_atom = Atom::alloc(1); m_atom->init(); m_atomSize = m_atom->size2(); }
