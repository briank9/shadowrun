// STATUS: MATCH
// DOES: [Containers] Inserts copies of a range of entries of a linked list before the given entry of the list.
// std::list<T>::_Insert(where, first, last, forward_iterator_tag) (VS2005 STL, _SECURE_SCL 0):
// inserts copies of [first,last) before where; on exception erases what was inserted and rethrows.
#define _SECURE_SCL 0
#include <list>

typedef std::list<int> IntList;

// FUNCTION: 0087b650 ??$_Insert@V?$_Const_iterator@$0A@@?$list@HV?$allocator@H@std@@@std@@@?$list@HV?$allocator@H@std@@@std@@QAEXV?$_Iterator@$0A@@01@V?$_Const_iterator@$0A@@01@1Uforward_iterator_tag@1@@Z
void Use(IntList& l, IntList::iterator w, IntList::const_iterator a, IntList::const_iterator b) {
  l.insert(w, a, b);
}
