// STATUS: MATCH
// DOES: [Physics] Stores the address of +0x0c in the object at +0x00, clears +0x04 and sets +0x08 to 80000020.
// NAME: Havok_Obj_StoreValues_00b68160
// Havok inline array reset: data points at the inline storage (this+12), size 0, capacity flags 0x80000020.
struct HA_00b68160 { char* m_data; int m_size; unsigned m_cap; void Init(); };
// FUNCTION: 00b68160
void HA_00b68160::Init() { m_data = (char*)this + 12; m_size = 0; m_cap = 0x80000020; }
