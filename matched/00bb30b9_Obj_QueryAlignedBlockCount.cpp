// STATUS: MATCH
// FLAGS: /O1 /Gy /Gz
// DOES: [Font] Hands out how far the pen moves for a character, rounded to whole dots.
// NAME: FontSurface_GetAdvance
struct Resource {
    int reserved[7];
    void* data;
};
int Initialize(Resource*, void*);
int QuerySize(Resource*, unsigned);

// FUNCTION: 00bb30b9
int Obj_QueryAlignedBlockCount(void* context, unsigned short id, Resource* obj, int* blocks)
{
    if (!obj)
        return 0x80000006;
    if (!obj->data) {
        int result = Initialize(obj, context);
        if (result < 0)
            return result;
    }
    int size = QuerySize(obj, id);
    if (blocks)
        *blocks = (size + 15) >> 4;
    return 0;
}
