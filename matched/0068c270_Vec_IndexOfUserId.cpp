// STATUS: MATCH
// DOES: [Containers] Inserts a user identifier with a number (88 bytes) into a growable list and returns its new place.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#define _SECURE_SCL 0
#include <vector>
struct Record { char data[88]; };
typedef std::vector<Record> Vec;
typedef Vec::iterator (Vec::*InsertMethod)(Vec::iterator, const Record&);

// FUNCTION: 0068c270 ?insert@?$vector@URecord@@V?$allocator@URecord@@@std@@@std@@QAE?AV?$_Vector_iterator@URecord@@V?$allocator@URecord@@@std@@@2@V32@ABURecord@@@Z
InsertMethod GetInsert() { return &Vec::insert; }
