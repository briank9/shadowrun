// STATUS: MATCH
// NAME: FUN_008a6220
// DOES: [Data] Removes one 20-byte element from a list by moving the later elements forward.
// FLAGS: /O2 /Gy
#define _SECURE_SCL 0
#define _HAS_ITERATOR_DEBUGGING 0
#include <vector>
struct T { int a[5]; };
struct V : std::vector<T> { iterator Er(iterator it); };
template std::vector<T>::iterator std::vector<T>::erase(std::vector<T>::iterator);
// FUNCTION: 008a6220 ?erase@?$vector@UT@@V?$allocator@UT@@@std@@@std@@QAE?AV?$_Vector_iterator@UT@@V?$allocator@UT@@@std@@@2@V32@@Z
