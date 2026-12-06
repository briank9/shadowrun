// STATUS: MATCH
// FLAGS: /O1 /Gy
extern int DAT_019871d0;
int __stdcall Lookup_ResolveHandleToValue(unsigned int h, int table);

// FUNCTION: 00b80c74
bool __stdcall Xui_IsFlag2Set(unsigned int h) {
    int v = Lookup_ResolveHandleToValue(h, DAT_019871d0);
    bool r = false;
    if (v != 0) {
        r = (*(unsigned char*)(v + 0x10) & 2) == 2;
    }
    return r;
}
