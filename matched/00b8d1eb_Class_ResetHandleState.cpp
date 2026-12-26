// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Lets go of what an image shows: frees a brush, or takes away and destroys a loaded scene, unless it belongs to somebody else.
// NAME: XuiImageSource_Reset
extern void __stdcall Api_ResolveAndUnlink(unsigned);
extern void __stdcall Handle_ValidateAndFinalize(unsigned);
extern void __stdcall Ref_AddIfNonNull(unsigned);
struct Object {
    char pad[0x74];
    int type, mode;
    char pad2[8];
    unsigned handle;
    void resetHandleState();
};

// FUNCTION: 00b8d1eb
void Object::resetHandleState() {
    switch (type) {
    case 1:
        if (handle) {
            if (mode != 4)
                Ref_AddIfNonNull(handle);
            handle = 0;
        }
        break;
    case 2:
        if (handle) {
            Api_ResolveAndUnlink(handle);
            if (mode != 3)
                Handle_ValidateAndFinalize(handle);
            handle = 0;
        }
        break;
    }
    type = 0;
    mode = 1;
}
