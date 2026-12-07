// STATUS: MATCH
// FLAGS: /O1 /Gy
struct Blob32 {
    unsigned int v[8];
};

// FUNCTION: 00b754b7
int __stdcall Util_CopyBlob32(Blob32* src, Blob32* dst)
{
    if (src == 0 || dst == 0) {
        return 0x80070057;
    }
    *dst = *src;
    dst->v[0] = 0x20;
    return 0;
}
