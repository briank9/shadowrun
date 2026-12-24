// STATUS: MATCH
// DOES: [Core] Puts an item into a list that is sorted by the float at 0x10: before the first item with a larger value, else at the end.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// FUNCTION: 006da930 ?InsertSorted@Obj@@QAEXPAUItem@@@Z
#define _SECURE_SCL 0
#include <list>
struct Item { char p0[0x10]; float m_key; };
struct Obj { char p0[0x40]; std::list<Item*> m_list; void InsertSorted(Item* item); };
void Obj::InsertSorted(Item* item) {
    for (std::list<Item*>::iterator it = m_list.begin(); it != m_list.end(); ++it) { if ((*it)->m_key > item->m_key) { m_list.insert(it, 1, item); return; } }
    m_list.push_back(item);
}
