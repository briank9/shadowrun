// STATUS: MATCH
// FLAGS: /O1 /Gy
extern int DAT_019871e0;
int __stdcall Lookup_ResolveHandleToValue(unsigned int h, int table);

// FUNCTION: 00b80da3
bool __stdcall Obj_HasFlagBit0Lookup(unsigned int h) {
    int v = Lookup_ResolveHandleToValue(h, DAT_019871e0);
    bool r = false;
    if (v != 0) {
        r = ((*(unsigned int*)(v + 8)) & 1) == 1;
    }
    return r;
}
