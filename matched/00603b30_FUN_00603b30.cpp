// STATUS: MATCH
// DOES: [Containers] Creates an empty set with a hash table.
// stdext::hash_map default ctor: _Mybase(key_compare(), allocator_type()) -> both empty temps share one byte slot
#define _SECURE_SCL 0
#include <hash_map>
typedef stdext::hash_map<int, int> HM;
// FUNCTION: 0x00603b30 ??0?$hash_map@HHV?$hash_compare@HU?$less@H@std@@@stdext@@V?$allocator@U?$pair@$$CBHH@std@@@std@@@stdext@@QAE@XZ
HM* Make(void* p) { return new (p) HM(); }
