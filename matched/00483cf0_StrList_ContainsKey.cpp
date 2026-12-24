// STATUS: MATCH
// DOES: [Loading] Returns whether a package name is on the global list of packages that must not be opened.
// NAME: PackageBlockList_Contains
#include <string.h>
struct String {
    const char* data;
    bool operator!=(const String& rhs) const {
        const char* other = rhs.data;
        if (!data) {
            if (!other)
                return false;
            return true;
        }
        if (!other)
            return true;
        return strcmp(data, other) != 0;
    }
};
struct List {
    int pad;
    String* first;
    String* last;
};
extern List* g_strings;

// FUNCTION: 00483cf0
bool StrList_ContainsKey(const String& key) {
    String* last = g_strings->last;
    for (String* it = g_strings->first; it != last; ++it)
        if (!(key != *it))
            return true;
    return false;
}
