// STATUS: MATCH
// DOES: [Game] Sets the flag of the table entry with this index to the inverse of the value, if the index is in range.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// FUNCTION: 00922570
#define _SECURE_SCL 0
#include <vector>
struct Entry { char pad[0x28]; bool flag; char pad29[7]; };
struct Table { char pad[0x184]; std::vector<Entry> m_v; void SetEntryDisabled(bool value, int index); };
void Table::SetEntryDisabled(bool value, int index) { if ((int)m_v.size() > index) m_v[index].flag = !value; }
