// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Rendering] Sets the four clipping planes of the menu drawing and switches them on, or switches them off when there are none.
// NAME: XuiRenderContext_SetClipPlanes
struct Device {
    struct Vtable {
        void* slots0[12];
        int (__stdcall *setState)(Device*, int, unsigned);
        void* slots1[13];
        int (__stdcall *setPlane)(Device*, unsigned, const float*);
    } *vtable;
};
struct Block { float planes[4][4]; };
struct Shader {
    Device* device;
    char pad[0xe8];
    unsigned mask;
    Block block;
    int setParamBlock(const Block*);
};

// FUNCTION: 00ba2b29
int Shader::setParamBlock(const Block* params) {
    if (!params) {
        mask = 0;
        return device->vtable->setState(device, 0x98, 0);
    }
    block = *params;
    for (unsigned i = 0; i < 4; ++i)
        device->vtable->setPlane(device, i, block.planes[i]);
    mask = 15;
    return device->vtable->setState(device, 0x98, 15);
}
