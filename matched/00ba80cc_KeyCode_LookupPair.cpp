// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [Text] Finds in a sorted table whether a line must not end after a character or must not start with it.
// NAME: XuiLineBreak_Lookup
struct Key {
    unsigned short code;
    unsigned char first, second;
};
extern Key g_keys[];

// FUNCTION: 00ba80cc
void __stdcall KeyCode_LookupPair(unsigned short code, unsigned char* first, unsigned char* second) {
    *first = 0;
    int low = 0, high = 146;
    *second = 0;
    if (code) {
        while (low <= high) {
            int mid = (high + low) / 2;
            if (g_keys[mid].code == code) {
                *first = g_keys[mid].first;
                *second = g_keys[mid].second;
                break;
            }
            if (g_keys[mid].code < code)
                low = mid + 1;
            else if (g_keys[mid].code > code)
                high = mid - 1;
        }
    }
}
