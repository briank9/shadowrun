// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#define _SECURE_SCL 0
#include <map>
typedef std::map<unsigned short, int> M;
typedef M::iterator (M::*PF1)(M::iterator, const M::value_type&);

// FUNCTION: 00bd7330 ?insert@?$_Tree@V?$_Tmap_traits@GHU?$less@G@std@@V?$allocator@U?$pair@$$CBGH@std@@@2@$0A@@std@@@std@@QAE?AViterator@12@V312@ABU?$pair@$$CBGH@2@@Z
PF1 Use() { return &M::insert; }
