// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// std::map<unsigned short, int>::insert(const value_type&) (VS2005 _Tree::insert, real <xtree>)
#define _SECURE_SCL 0
#include <map>

typedef std::map<unsigned short, int> M;
typedef std::pair<M::iterator, bool> (M::*PF)(const M::value_type&);

// FUNCTION: 00bd7070 ?insert@?$_Tree@V?$_Tmap_traits@GHU?$less@G@std@@V?$allocator@U?$pair@$$CBGH@std@@@2@$0A@@std@@@std@@QAE?AU?$pair@Viterator@?$_Tree@V?$_Tmap_traits@GHU?$less@G@std@@V?$allocator@U?$pair@$$CBGH@std@@@2@$0A@@std@@@std@@_N@2@ABU?$pair@$$CBGH@2@@Z
PF Use() { return &M::insert; }
