// STATUS: MATCH
// DOES: [Rendering] Draws the prepared triangles of a patch of the surface; does nothing when there are none.
extern int Table_GetIdAndFlag(int, int, int*);
extern void Wrap_CallWithDefaults(void*, int, int, int, int, void*, int, int, int, int);
namespace Elemental {
struct PatchPrimitive {
    char pad[0xd0];
    void* data;
    char pad2[0x10];
    unsigned short width;
    char pad3[6];
    unsigned short height;
    char pad4[0x57];
    bool enabled;
    void vf13(void*, int, int);
};

// FUNCTION: 00572870
void PatchPrimitive::vf13(void* context, int index, int key) {
    int flag;
    int id = Table_GetIdAndFlag(index, key, &flag);
    if (enabled)
        Wrap_CallWithDefaults(context, flag, index, id, key, data, 0, height, 0, width);
}
}
