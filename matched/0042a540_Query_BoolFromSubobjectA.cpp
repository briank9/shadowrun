// STATUS: MATCH
// DOES: [Menus] Answers whether a menu list has entries and marks the message as handled.
extern "C" int __cdecl Query_GetIntOrZero(int v);
struct QueryHolder {
    int pad_0;
    int field4;
    int Query_BoolFromSubobjectA(unsigned* p1, int* p2);
};
// FUNCTION: 0042a540
int QueryHolder::Query_BoolFromSubobjectA(unsigned* p1, int* p2) {
    int v = Query_GetIntOrZero(field4);
    *p1 = (unsigned)(v != 0);
    *p2 = 1;
    return 0;
}
