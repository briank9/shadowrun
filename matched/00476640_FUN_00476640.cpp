// STATUS: MATCH
// FLAGS: /O2 /Gy /MD
// NAME: FUN_00476640
// DOES: [Text] Splits a string of the form "x[first]second}": copies the part behind the first two characters up to ']' and the part behind it up to '}'.
// FUNCTION: 00476640
#include <string.h>
struct Str { char* s; void set(const char* p); __forceinline char* get() const { return s; } };
void __cdecl FUN_00476640(Str* src, Str* out1, Str* out2) {
    out1->set(src->s + 2);
    char* p = strchr(out1->get(), ']');
    out2->set(&p[1]);
    *p = 0;
    char* q = strchr(out2->get(), '}');
    *q = 0;
}
