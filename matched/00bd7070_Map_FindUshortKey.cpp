// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Containers] Inserts a 16-bit key with its value into a sorted tree when the key is not there yet.
// NAME: Map_InsertShort_00bd7070
// std::map<unsigned short, int>::insert(const value_type&) (VS2005 _Tree::insert, real <xtree>)
#define _SECURE_SCL 0
#include <map>

typedef std::map<unsigned short, int> M;
typedef std::pair<M::iterator, bool> (M::*PF)(const M::value_type&);

// FUNCTION: 00bd7070 ?insert@?$_Tree@V?$_Tmap_traits@GHU?$less@G@std@@V?$allocator@U?$pair@$$CBGH@std@@@2@$0A@@std@@@std@@QAE?AU?$pair@Viterator@?$_Tree@V?$_Tmap_traits@GHU?$less@G@std@@V?$allocator@U?$pair@$$CBGH@std@@@2@$0A@@std@@@std@@_N@2@ABU?$pair@$$CBGH@2@@Z
PF Use() { return &M::insert; }
